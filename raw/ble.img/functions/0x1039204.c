// 功能：功能未能确认；可见将 1 写入 iVar9 偏移 0x94 处的操作。
// rea decompile_all
// name: FUN_01039204
// address: 0x1039204
// body: available
// range: 0x1039204-0x10395a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01039204(int param_1,int param_2,int param_3)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  ushort *puVar11;
  bool bVar12;
  int local_50;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  
  iVar9 = *(int *)(DAT_010395a4 + param_1 * 4);
  local_50 = 0;
  if (*(char *)(DAT_010395a8 + (uint)*(byte *)(iVar9 + 0x91)) == '\x03') {
    iVar3 = 0x70;
  }
  else {
    iVar3 = 0xe;
  }
  local_40 = iVar3 << 1;
  uVar10 = *(uint *)(iVar9 + 0x48);
  if (((((int)((uint)*(ushort *)(iVar9 + 0x82) << 0x1e) < 0) &&
       ((*(ushort *)(iVar9 + 0x82) & 1) != 0)) && (*(undefined1 *)(iVar9 + 0x94) = 0, param_3 == 0))
     && (((uVar5 = (uint)*(ushort *)(iVar9 + 0x72), uVar5 != 0 &&
          (uVar7 = (uint)*(ushort *)(iVar9 + 0x82), (int)(uVar7 << 0x15) < 0)) &&
         ((-1 < (int)(uVar7 << 0x1d) && (-1 < (int)(uVar7 << 0x1c))))))) {
    if (*(char *)(iVar9 + 0x46) != '\0') {
      uVar7 = (uint)(ushort)(*(short *)(iVar9 + 0x44) - (ushort)(*(char *)(iVar9 + 0x46) == '\x01'))
      ;
      if ((*(ushort *)(iVar9 + 0x78) - uVar7 & 0xffff) < DAT_010395ac) goto LAB_010392a4;
      uVar7 = (uVar7 - *(ushort *)(iVar9 + 0x78)) - 1;
      if (uVar7 <= uVar5) {
        uVar5 = uVar7;
      }
      uVar5 = uVar5 & 0xffff;
    }
    if (uVar5 != 0) {
      uVar10 = uVar5 * *(int *)(iVar9 + 100) + uVar10 & 0xfffffff;
      *(short *)(iVar9 + 0x7a) = *(short *)(iVar9 + 0x7a) + (short)uVar5;
      *(undefined1 *)(iVar9 + 0x94) = 1;
    }
  }
LAB_010392a4:
  uVar5 = DAT_010395b0;
  if ((param_2 - uVar10 & 0xfffffff) < DAT_010395b0) {
    do {
      uVar10 = *(int *)(iVar9 + 100) + uVar10 & 0xfffffff;
      *(short *)(iVar9 + 0x7a) = *(short *)(iVar9 + 0x7a) + 1;
    } while ((param_2 - uVar10 & 0xfffffff) < uVar5);
  }
  local_3c = *(uint *)(iVar9 + 0x58);
  puVar11 = (ushort *)(iVar9 + 0x40);
  if (((*(char *)(iVar9 + 0x46) == '\x01') && (*(char *)(iVar9 + 0x43) == '\0')) &&
     ((((uint)*(ushort *)(iVar9 + 0x78) + (uint)*(ushort *)(iVar9 + 0x7a)) -
       (uint)*(ushort *)(iVar9 + 0x44) & 0xffff) < DAT_010395ac)) {
    if (*(char *)(iVar9 + 0x42) == '\0') {
      uVar10 = *(ushort *)(iVar9 + 0x3c) + uVar10 & 0xfffffff;
      if ((*(ushort *)(iVar9 + 0x82) & 1) != 0) {
        uVar10 = (*puVar11 >> 1) + uVar10 & 0xfffffff;
      }
      *(undefined4 *)(iVar9 + 100) = *(undefined4 *)(iVar9 + 0x34);
      *(undefined2 *)(iVar9 + 0x72) = *(undefined2 *)(iVar9 + 0x3e);
      *(undefined4 *)(iVar9 + 0x68) = *(undefined4 *)(iVar9 + 0x38);
      *(undefined1 *)(iVar9 + 0x42) = 1;
      if (((*(ushort *)(iVar9 + 0x82) & 1) == 0) ||
         (thunk_EXT_FUN_000212c0(*(undefined1 *)(iVar9 + 0x8c)), (*(byte *)(iVar9 + 0x82) & 1) == 0)
         ) {
        *(undefined1 *)(iVar9 + 0x43) = 1;
      }
    }
    sVar1 = (*(short *)(iVar9 + 0x78) + *(short *)(iVar9 + 0x7a)) - *(short *)(iVar9 + 0x44);
    local_3c = uVar10;
    if (sVar1 != 0) {
      do {
        sVar1 = sVar1 + -1;
        local_3c = local_3c - *(int *)(iVar9 + 100) & 0xfffffff;
      } while (sVar1 != 0);
    }
  }
  iVar3 = DAT_010395b4;
  if ((int)((uint)*(byte *)(iVar9 + 0x82) << 0x1e) < 0) {
    local_44 = *(uint *)(iVar9 + 0x68);
  }
  else {
    local_44 = *(int *)(iVar9 + 100) * 6;
  }
  if ((uVar10 - local_3c & 0xfffffff) < local_44) {
    do {
      local_48 = uVar10;
      if ((*(byte *)(iVar9 + 0x82) & 1) != 0) {
        local_38 = (uint)*(byte *)(iVar9 + 0x91);
        sVar1 = *(short *)(iVar9 + 0x6e);
        iVar6 = *(int *)(iVar9 + 0x50);
        iVar4 = thunk_EXT_FUN_0002ae4c();
        if (iVar4 == 0) {
          uVar5 = (uint)*(ushort *)(iVar3 + 8);
        }
        else {
          uVar5 = 0x14;
        }
        iVar4 = FUN_010386d8((uVar10 - iVar6 & 0xfffffff) * (uVar5 + *(ushort *)(iVar9 + 0x76)),
                             0x640);
        local_40 = iVar4 * 4 + 0x100;
        bVar12 = -1 < (int)((uint)*(byte *)(iVar9 + 0x82) << 0x1e);
        if (bVar12) {
          local_40 = DAT_010395b8 * (uint)*(ushort *)(iVar9 + 0x70) + local_40;
        }
        if (((*(char *)(iVar9 + 0x46) == '\x01') && (*(char *)(iVar9 + 0x42) != '\0')) &&
           (*(char *)(iVar9 + 0x43) == '\0')) {
          local_40 = DAT_010395b8 * (uint)*puVar11 + local_40;
        }
        else if ((!bVar12) &&
                (((uint)(DAT_010395b8 * *(int *)(iVar9 + 100)) >> 1) - 300 <= iVar4 + 0x40U)) break;
        iVar4 = FUN_010386d8(local_40 >> 1,DAT_010395b8);
        local_48 = uVar10 - iVar4 & 0xfffffff;
        local_50 = (int)sVar1 - ((local_40 >> 1) - DAT_010395b8 * iVar4);
        if (local_50 < 0) {
          local_48 = local_48 - 1 & 0xfffffff;
          local_50 = local_50 + DAT_010395b8;
        }
        *(int *)(iVar9 + 8) = local_50;
        if ((*(char *)(iVar9 + 0x46) == '\x03') &&
           ((((uint)*(ushort *)(iVar9 + 0x78) + (uint)*(ushort *)(iVar9 + 0x7a)) -
             (uint)*(ushort *)(iVar9 + 0x44) & 0xffff) < DAT_010395ac)) {
          local_38 = (uint)*(byte *)(iVar9 + 0x35);
        }
        if (*(char *)(DAT_010395a8 + local_38) == '\x03') {
          local_40 = local_40 + 0xc4;
        }
        *(uint *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x5c) + local_40;
      }
      *(uint *)(iVar9 + 4) = local_48;
      iVar4 = thunk_EXT_FUN_0002bc18(iVar9);
      if (iVar4 == 0) {
        *(undefined1 *)(iVar9 + 0x8d) = 0;
        *(uint *)(iVar9 + 0x48) = uVar10;
        if ((*(byte *)(iVar9 + 0x82) & 1) != 0) {
          *(short *)(iVar9 + 0x6c) = (short)local_50;
          *(uint *)(iVar9 + 0x4c) = local_40;
        }
        return;
      }
      *(char *)(iVar9 + 0x16) = *(char *)(iVar9 + 0x16) + *(char *)(DAT_010395bc + 9);
      uVar10 = *(int *)(iVar9 + 100) + uVar10 & 0xfffffff;
      uVar2 = *(short *)(iVar9 + 0x7a) + 1;
      *(ushort *)(iVar9 + 0x7a) = uVar2;
      if (((*(char *)(iVar9 + 0x46) == '\x01') && (*(char *)(iVar9 + 0x43) == '\0')) &&
         ((((uint)*(ushort *)(iVar9 + 0x78) + (uint)uVar2) - (uint)*(ushort *)(iVar9 + 0x44) &
          0xffff) < DAT_010395ac)) {
        if (*(char *)(iVar9 + 0x42) == '\0') {
          uVar10 = *(ushort *)(iVar9 + 0x3c) + uVar10 & 0xfffffff;
          if ((*(ushort *)(iVar9 + 0x82) & 1) != 0) {
            uVar10 = (*puVar11 >> 1) + uVar10 & 0xfffffff;
          }
          *(undefined4 *)(iVar9 + 100) = *(undefined4 *)(iVar9 + 0x34);
          *(undefined2 *)(iVar9 + 0x72) = *(undefined2 *)(iVar9 + 0x3e);
          *(undefined4 *)(iVar9 + 0x68) = *(undefined4 *)(iVar9 + 0x38);
          if ((*(ushort *)(iVar9 + 0x82) & 1) != 0) {
            thunk_EXT_FUN_000212c0(*(undefined1 *)(iVar9 + 0x8c));
          }
          *(undefined1 *)(iVar9 + 0x42) = 1;
          local_44 = *(uint *)(iVar9 + 0x68);
          if ((*(byte *)(iVar9 + 0x82) & 1) == 0) {
            *(undefined1 *)(iVar9 + 0x43) = 1;
          }
        }
        sVar1 = (*(short *)(iVar9 + 0x78) + *(short *)(iVar9 + 0x7a)) - *(short *)(iVar9 + 0x44);
        local_3c = uVar10;
        if (sVar1 != 0) {
          do {
            sVar1 = sVar1 + -1;
            local_3c = local_3c - *(int *)(iVar9 + 100) & 0xfffffff;
          } while (sVar1 != 0);
        }
      }
    } while ((uVar10 - local_3c & 0xfffffff) < local_44);
  }
  if ((int)((uint)*(byte *)(iVar9 + 0x82) << 0x1e) < 0) {
    uVar8 = 8;
  }
  else {
    uVar8 = 0x3e;
  }
  thunk_EXT_FUN_00020604(param_1,1,uVar8);
  return;
}

