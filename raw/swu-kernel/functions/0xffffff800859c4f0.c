// 功能：功能未能确认；可见使用内存屏障、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800859c4f0
// address: 0xffffff800859c4f0
// body: available
// range: 0xffffff800859c4f0-0xffffff800859c54b inclusive
// range: 0xffffff800859c550-0xffffff800859c773 inclusive
// range: 0xffffff800859c778-0xffffff800859c7f3 inclusive
// range: 0xffffff800859c7f8-0xffffff800859c873 inclusive
// range: 0xffffff800859c878-0xffffff800859c8a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800859c4f0(long param_1,long *param_2,ulong param_3,uint param_4)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  int local_4c;
  undefined1 auStack_48 [4];
  int local_44;
  undefined8 local_40;
  long local_38;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int *local_20;
  long local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  lVar13 = *(long *)(param_1 + 0x20);
  local_4c = -0x5f;
  iVar7 = -0x5f;
  if ((param_4 & 1) == 0) {
    local_38 = 0;
    if ((param_4 >> 6 & 1) == 0) {
      local_38 = *(long *)(lVar13 + 0x1d8);
    }
    lVar1 = lVar13 + 0x2c0;
    do {
      FUN_ffffff8008681820(lVar1);
      if ((param_4 & 2) == 0) {
        local_44 = 0;
        lVar9 = FUN_ffffff80084d1b98(lVar13,param_4,auStack_48,&local_44,&local_4c,&local_40);
      }
      else {
        local_44 = *(int *)(lVar13 + 0x250);
        if (local_44 < 0) {
          local_44 = 0;
        }
        lVar9 = FUN_ffffff80084d1b98(lVar13,param_4,auStack_48,&local_44,&local_4c,&local_40);
      }
      if (lVar9 != 0) {
        DataMemoryBarrier(2,3);
        if (lVar13 + 0x388 != *(long *)(lVar13 + 0x388)) {
          FUN_ffffff800806de68(lVar13 + 0x380,1,1,0x304);
        }
        if ((*param_2 != 0) && (lVar10 = *(long *)(*(long *)(lVar9 + 0x18) + 0x2a8), lVar10 != 0)) {
          *(undefined4 *)(param_2 + 1) = *(undefined4 *)(lVar10 + 4);
          FUN_ffffff8008270300(*param_2,lVar10 + 0xc,(long)*(int *)(lVar10 + 4));
        }
        uVar11 = (ulong)(uint)(*(int *)(lVar9 + 0x78) - local_44);
        uVar12 = uVar11;
        if ((uVar11 < param_3) || (uVar12 = param_3, uVar11 == param_3)) {
          local_4c = FUN_ffffff80084d21a0(lVar9,local_44,param_2 + 2);
          param_3 = uVar12;
          if (local_4c != 0) goto LAB_ffffff800859c740;
        }
        else {
          *(uint *)(param_2 + 9) = *(uint *)(param_2 + 9) | 0x20;
          local_4c = FUN_ffffff80084d21a0(lVar9,local_44,param_2 + 2);
          if (local_4c != 0) goto LAB_ffffff800859c740;
          local_4c = 0;
        }
        iVar7 = (int)param_3;
        if (((uint)*(undefined8 *)(lVar13 + 0x60) >> 0xb & 1) != 0) {
          FUN_ffffff80084c0d08(param_2,lVar13,lVar9);
        }
        local_10 = 0;
        local_8 = 0;
        local_18 = 0;
        local_20 = *(int **)(lVar9 + 0x28);
        uVar2 = *(undefined4 *)(lVar9 + 0x30);
        uVar3 = *(undefined4 *)(lVar9 + 0x34);
        if (local_20 != (int *)0x0) {
          Hint_Prefetch(local_20,2,0,1);
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(local_20,0x10);
            if (bVar5) {
              *local_20 = *local_20 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
        }
        uVar8 = FUN_ffffff800803fe10();
        local_8 = CONCAT44(local_8._4_4_,uVar3);
        local_10 = CONCAT44(uVar2,uVar8);
        if ((param_4 & 2) == 0) {
          if (*(long *)(lVar9 + 0x38) != 0) {
            FUN_ffffff800859c480(&local_18,lVar9);
          }
          if (-1 < *(int *)(lVar13 + 0x250)) {
            iVar6 = *(int *)(lVar13 + 0x250) - *(int *)(lVar9 + 0x78);
            if (iVar6 < 0) {
              iVar6 = 0;
            }
            *(int *)(lVar13 + 0x250) = iVar6;
          }
        }
        else {
          if (-1 < *(int *)(lVar13 + 0x250)) {
            iVar6 = iVar7 + *(int *)(lVar13 + 0x250);
            if (iVar6 < 0) {
              iVar6 = 0;
            }
            *(int *)(lVar13 + 0x250) = iVar6;
          }
          if (*(long *)(lVar9 + 0x38) != 0) {
            local_18 = FUN_ffffff80084d3f00();
          }
        }
        if ((param_4 >> 5 & 1) != 0) {
          iVar7 = *(int *)(lVar9 + 0x78) - local_44;
        }
        local_4c = iVar7;
        if (param_2[7] == 0) {
          if ((((uint)*(undefined8 *)(param_1 + 8) >> 3 & 1) != 0) || (local_18 != 0)) {
            *(uint *)(param_2 + 9) = *(uint *)(param_2 + 9) | 8;
          }
          FUN_ffffff800803fee0(local_20);
          local_20 = (int *)0x0;
          if (local_18 != 0) {
            FUN_ffffff80084d36a0(&local_20);
          }
        }
        else {
          if (((uint)*(undefined8 *)(param_1 + 8) >> 3 & 1) != 0) {
            local_30 = (undefined4)local_10;
            local_2c = local_10._4_4_;
            if (local_10._4_4_ == -1) {
              local_2c = DAT_ffffff80089cda98;
            }
            local_28 = (int)local_8;
            if ((int)local_8 == -1) {
              local_28 = DAT_ffffff80089cda9c;
            }
            FUN_ffffff80084d3a78(param_2,1,2,0xc,&local_30);
          }
          FUN_ffffff800803fee0(local_20);
          local_20 = (int *)0x0;
          if (local_18 != 0) {
            FUN_ffffff80084d3c10(param_2,&local_20);
          }
        }
LAB_ffffff800859c740:
        FUN_ffffff80084d1f40(lVar13,lVar9);
        FUN_ffffff8008681908(lVar1);
        return local_4c;
      }
      FUN_ffffff8008681908(lVar1);
    } while (((local_4c == -0xb) && (local_38 != 0)) &&
            (iVar7 = FUN_ffffff80084d1a38(lVar13,&local_4c,&local_38,local_40), iVar7 == 0));
    FUN_ffffff8008683b40(lVar13 + 0x330);
    if (((*(short *)(lVar13 + 0x14a) == 5) && (local_4c == -0xb)) &&
       ((*(byte *)(lVar13 + 0x222) & 1) != 0)) {
      local_4c = 0;
    }
    FUN_ffffff8008683fb8(lVar13 + 0x330);
    iVar7 = local_4c;
  }
  return iVar7;
}

