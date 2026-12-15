// 功能：功能未能确认；可见触发软件断点、发出让步提示的操作。
// rea decompile_all
// name: FUN_ffffff8008557330
// address: 0xffffff8008557330
// body: available
// range: 0xffffff8008557330-0xffffff80085575e3 inclusive
// range: 0xffffff80085575e8-0xffffff800855768b inclusive
// range: 0xffffff8008557690-0xffffff800855769b inclusive
// range: 0xffffff80085576a0-0xffffff8008557717 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008557330(long param_1,long param_2)

{
  ulong uVar1;
  uint uVar2;
  undefined2 uVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  uint *puVar10;
  int iVar11;
  ulong local_30;
  undefined8 local_28;
  long local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  if (*(short *)(param_2 + 0x34) == 2) {
    local_28._0_4_ = *(undefined4 *)(param_2 + 0x24);
    iVar5 = FUN_ffffff8008298b38(param_1,1,4,&local_28);
    if (iVar5 < 0) {
      return 0xffffffa6;
    }
    local_28 = CONCAT44(local_28._4_4_,*(undefined4 *)(param_2 + 0x10));
    iVar5 = FUN_ffffff8008298b38(param_1,0xb,4,&local_28);
  }
  else {
    if (*(short *)(param_2 + 0x34) != 10) {
      return 0xffffff9f;
    }
    iVar5 = FUN_ffffff8008298b38(param_1,2,0x10,param_2 + 0x24);
    if (iVar5 < 0) {
      return 0xffffffa6;
    }
    iVar5 = FUN_ffffff8008298b38(param_1,0xc,0x10,param_2 + 0x10);
  }
  if (-1 < iVar5) {
    local_28 = FUN_ffffff800808f070(DAT_ffffff80089b6a80 - *(long *)(param_2 + 0x38));
    local_28 = local_28 & 0xffffffff;
    iVar5 = FUN_ffffff8008298a58(param_1,3,8,&local_28,0xd);
    if (-1 < iVar5) {
      if (*(int *)(param_2 + 0x44) != 0) {
        iVar5 = FUN_ffffff80080996d0();
        local_28._0_4_ = iVar5 - *(int *)(param_2 + 0x44);
        iVar5 = FUN_ffffff8008298b38(param_1,5,4,&local_28);
        if (iVar5 < 0) {
          return 0xffffffa6;
        }
        local_28 = CONCAT44(local_28._4_4_,*(undefined4 *)(param_2 + 0x40));
        iVar5 = FUN_ffffff8008298b38(param_1,4,4,&local_28);
        if (iVar5 < 0) {
          return 0xffffffa6;
        }
      }
      uVar2 = *(uint *)(param_1 + 0xb8);
      lVar9 = *(long *)(param_1 + 0xc0);
      uVar1 = lVar9 + (ulong)uVar2;
      iVar5 = FUN_ffffff8008298b38(param_1,6,0,0);
      if ((uVar1 != 0 && iVar5 < 0) == (uVar1 == 0)) {
        puVar10 = (uint *)(param_2 + 0x4c);
        iVar11 = 1;
        iVar8 = 0;
        iVar5 = 0;
        do {
          uVar7 = *puVar10;
          if (uVar7 != 0) {
            if (iVar8 == 0) {
              iVar5 = iVar5 + 1;
              local_28 = CONCAT44(local_28._4_4_,uVar7);
              iVar6 = FUN_ffffff8008298b38(param_1,6,4,&local_28);
              if (iVar6 < 0) {
                return 0xffffffa6;
              }
              uVar7 = uVar7 / 1000;
              if (uVar7 == 0) {
                uVar7 = 1;
              }
            }
            else if (iVar8 == 1) {
              iVar5 = iVar5 + 1;
              local_28 = CONCAT44(local_28._4_4_,uVar7);
              iVar6 = FUN_ffffff8008298b38(param_1,7,4,&local_28);
              if (iVar6 < 0) {
                return 0xffffffa6;
              }
              uVar7 = uVar7 / 1000;
              if (uVar7 == 0) {
                uVar7 = 1;
              }
            }
            iVar5 = iVar5 + 1;
            local_28 = CONCAT44(local_28._4_4_,uVar7);
            iVar6 = FUN_ffffff8008298b38(param_1,iVar11,4,&local_28);
            if (iVar6 < 0) {
              return 0xffffffa6;
            }
          }
          iVar8 = iVar8 + 1;
          puVar10 = puVar10 + 1;
          iVar11 = iVar11 + 1;
        } while (iVar8 != 5);
        if (iVar5 == 0) {
          if (uVar1 < *(ulong *)(param_1 + 200)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800855769c);
            (*pcVar4)();
          }
          FUN_ffffff80084cc680(param_1,(int)uVar1 - (int)*(ulong *)(param_1 + 200));
        }
        else {
          *(short *)(lVar9 + (ulong)uVar2) =
               ((short)*(undefined8 *)(param_1 + 0xc0) + (short)*(undefined4 *)(param_1 + 0xb8)) -
               (short)uVar1;
        }
        while ((_DAT_ffffff8008ad8818 & 1) != 0) {
          Yield();
        }
        DataMemoryBarrier(2,1);
        local_28 = *(ulong *)(param_2 + 0x60);
        local_20 = *(long *)(param_2 + 0x68);
        local_8 = *(undefined8 *)(param_2 + 0x80);
        local_18 = *(undefined8 *)(param_2 + 0x70);
        uStack_10 = *(undefined8 *)(param_2 + 0x78);
        DataMemoryBarrier(2,1);
        if ((short)local_28 == 0) {
          local_28._2_2_ = (undefined2)(local_28 >> 0x10);
          uVar3 = local_28._2_2_;
        }
        else {
          local_30 = CONCAT62(local_30._2_6_,(short)local_28);
          iVar5 = FUN_ffffff8008298b38(param_1,7,2);
          if (iVar5 < 0) {
            return 0xffffffa6;
          }
          uVar3 = local_28._2_2_;
        }
        if ((local_28 & 0x3ff0000) != 0) {
          local_30._2_6_ = (undefined6)(local_30 >> 0x10);
          local_30 = CONCAT62(local_30._2_6_,uVar3) & 0xffffffffffff03ff;
          iVar5 = FUN_ffffff8008298b38(param_1,8,2,&local_30);
          if (iVar5 < 0) {
            return 0xffffffa6;
          }
          local_30 = FUN_ffffff800808f070(DAT_ffffff80089b6a80 - local_20);
          local_30 = local_30 & 0xffffffff;
          iVar5 = FUN_ffffff8008298a58(param_1,9,8,&local_30,0xd);
          if (iVar5 < 0) {
            return 0xffffffa6;
          }
        }
        if (((char)local_8 < '\x01') ||
           (iVar5 = FUN_ffffff8008298b38(param_1,10,(long)(char)local_8,&local_18), -1 < iVar5)) {
          return 0;
        }
      }
    }
  }
  return 0xffffffa6;
}

