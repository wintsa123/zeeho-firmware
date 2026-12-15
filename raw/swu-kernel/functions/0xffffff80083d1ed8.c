// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 0x550 处的操作。
// rea decompile_all
// name: FUN_ffffff80083d1ed8
// address: 0xffffff80083d1ed8
// body: available
// range: 0xffffff80083d1ed8-0xffffff80083d216b inclusive
// range: 0xffffff80083d2170-0xffffff80083d2183 inclusive
// range: 0xffffff80083d2188-0xffffff80083d2273 inclusive
// range: 0xffffff80083d2278-0xffffff80083d233b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083d1ed8(long param_1,ulong param_2,ulong param_3,long *param_4,long param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  int iVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  lVar9 = param_1 + -0x28;
  uVar5 = (uint)param_3;
  uVar7 = *(undefined8 *)(param_1 + 0x560);
  uVar6 = *(uint *)(param_1 + 0x14);
  if (uVar5 < *(uint *)(param_1 + 0x14)) {
    uVar6 = uVar5;
  }
  if (*(ulong *)(param_1 + 8) < param_2 + param_3) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087c3e88,s_check_to_len_ffffff80086f36a0,param_2,param_3);
  }
  else {
    if ((((long)*(int *)(param_1 + 0x4a8) & param_2) == 0) &&
       (((long)*(int *)(param_1 + 0x4a8) & param_3) == 0)) {
      iVar2 = (int)((long)param_2 >> ((ulong)*(uint *)(param_1 + 0x24) & 0x3f)) * 2;
      if ((*(uint *)(param_1 + 0x2c) & param_2) == 0) {
        uVar3 = iVar2 << (ulong)(*(uint *)(param_1 + 0x4cc) & 0x1f);
        iVar2 = *(int *)(param_1 + 0x49c);
      }
      else {
        uVar3 = iVar2 + 1 << (ulong)(*(uint *)(param_1 + 0x4cc) & 0x1f);
        iVar2 = *(int *)(param_1 + 0x49c);
      }
      if ((int)uVar5 < iVar2) {
        uVar1 = *(uint *)(param_1 + 0x484);
        FUN_ffffff8008681820(lVar9);
        (**(code **)(param_1 + 0x5b0))(param_1,(long)param_2 >> ((ulong)uVar1 & 0x3f) & 0xffffffff);
        FUN_ffffff8008270300(uVar7,param_5,(long)(int)uVar6);
        *(undefined4 *)(param_1 + 0x550) = 0xffffffff;
        uVar4 = 0;
        iVar2 = (**(code **)(param_1 + 0x600))
                          (param_1,lVar9,uVar7,*(undefined4 *)(param_1 + 0x57c),0,0,
                           uVar3 & *(uint *)(param_1 + 0x490));
      }
      else {
        uVar4 = (long)param_2 >> ((ulong)*(uint *)(param_1 + 0x4a4) & 0x3f);
        iVar8 = (int)uVar5 >> (*(uint *)(param_1 + 0x4a4) & 0x1f);
        uVar3 = (uint)uVar4;
        uVar1 = *(uint *)(param_1 + 0x494) & uVar3;
        uVar4 = uVar4 & 0xffffffff;
        if ((*(uint *)(param_1 + 0x4ac) & uVar5) != 0) {
          iVar8 = iVar8 + 1;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087c3f40,s_aw_rawnand_mtd_write_ffffff80086f36b0,
                     param_3 & 0xffffffff);
        }
        iVar8 = iVar8 + uVar3;
        param_2 = (long)param_2 >> ((ulong)*(uint *)(param_1 + 0x484) & 0x3f);
        iVar2 = (int)param_2;
        FUN_ffffff8008681820(lVar9);
        (**(code **)(param_1 + 0x5b0))(param_1,param_2 & 0xffffffff);
        FUN_ffffff8008270300(uVar7,param_5,(long)(int)uVar6);
        while (uVar6 = (uint)uVar4, (int)uVar3 < iVar8 + -1) {
          uVar3 = uVar6 & *(uint *)(param_1 + 0x494);
          if (uVar3 == 0 && uVar1 != uVar3) {
            param_2 = (ulong)((int)param_2 + 1);
            (**(code **)(param_1 + 0x5b0))(param_1,0xffffffff);
            (**(code **)(param_1 + 0x5b0))(param_1,param_2);
            if ((uVar3 + 1 & *(uint *)(param_1 + 0x4d4)) != 0) goto LAB_ffffff80083d2018;
LAB_ffffff80083d21bc:
            iVar2 = (**(code **)(param_1 + 0x608))
                              (param_1,lVar9,uVar7,*(undefined4 *)(param_1 + 0x558),0,0,uVar3);
          }
          else {
            if ((uVar3 + 1 & *(uint *)(param_1 + 0x4d4)) == 0) goto LAB_ffffff80083d21bc;
LAB_ffffff80083d2018:
            if ((*(uint *)(param_1 + 0x4f4) >> 8 & 1) == 0) {
              iVar2 = (**(code **)(param_1 + 0x608))
                                (param_1,lVar9,uVar7,*(undefined4 *)(param_1 + 0x558),0,0,uVar3);
            }
            else {
              iVar2 = (**(code **)(param_1 + 0x610))();
            }
          }
          if (iVar2 != 0) {
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087c3a20,s_aw_rawnand_mtd_write_ffffff80086f36b0,uVar4);
            *param_4 = 0;
            *(undefined4 *)(param_1 + 0x550) = 0xffffffff;
            (**(code **)(param_1 + 0x5b0))(param_1,0xffffffff);
            FUN_ffffff8008681908(lVar9);
            goto LAB_ffffff80083d2248;
          }
          iVar2 = (int)param_2;
          uVar3 = uVar6 + 1;
          uVar4 = (ulong)uVar3;
          param_5 = param_5 + *(int *)(param_1 + 0x558);
          FUN_ffffff8008270300(uVar7,param_5);
        }
        uVar6 = uVar6 & *(uint *)(param_1 + 0x494);
        if (uVar6 == 0 && uVar1 != uVar6) {
          (**(code **)(param_1 + 0x5b0))(param_1,0xffffffff);
          (**(code **)(param_1 + 0x5b0))(param_1,iVar2 + 1);
        }
        iVar2 = (**(code **)(param_1 + 0x608))
                          (param_1,lVar9,uVar7,*(undefined4 *)(param_1 + 0x558),0,0,uVar6);
      }
      *(undefined4 *)(param_1 + 0x550) = 0xffffffff;
      (**(code **)(param_1 + 0x5b0))(param_1,0xffffffff);
      FUN_ffffff8008681908(lVar9);
      if (iVar2 == 0) {
        *param_4 = (long)(int)uVar5;
        return 0;
      }
LAB_ffffff80083d2248:
      FUN_ffffff80080fcfec(&DAT_ffffff80087c3a20,s_aw_rawnand_mtd_write_ffffff80086f36b0,uVar4);
      *param_4 = 0;
      return iVar2;
    }
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c3ee8,s_check_to_len_ffffff80086f36a0,param_2,
               *(undefined4 *)(param_1 + 0x498));
  }
  return -0x16;
}

