// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80082f8e80
// address: 0xffffff80082f8e80
// body: available
// range: 0xffffff80082f8e80-0xffffff80082f8fc3 inclusive
// range: 0xffffff80082f8fc8-0xffffff80082f9043 inclusive
// range: 0xffffff80082f9048-0xffffff80082f906b inclusive
// range: 0xffffff80082f9070-0xffffff80082f911b inclusive
// range: 0xffffff80082f9120-0xffffff80082f918b inclusive
// range: 0xffffff80082f9190-0xffffff80082f91e3 inclusive
// range: 0xffffff80082f91e8-0xffffff80082f9223 inclusive
// range: 0xffffff80082f9228-0xffffff80082f92b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80082f8e80
          (uint param_1,ulong param_2,int param_3,long param_4,uint *param_5,long param_6,
          uint *param_7,int *param_8,int *param_9)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  
  FUN_ffffff8008014090();
  uVar3 = *(uint *)(param_6 + 8);
  iVar2 = 0;
  if (uVar3 != 0) {
    uVar4 = 0;
    if ((ulong)uVar3 != 0) {
      uVar4 = *(ulong *)(param_5 + 4) / (ulong)uVar3;
    }
    iVar2 = (int)(uVar4 >> 0xd);
  }
  param_8[2] = iVar2;
  iVar2 = 0;
  uVar3 = *(uint *)(param_6 + 0xc);
  if (uVar3 != 0) {
    uVar4 = 0;
    if ((ulong)uVar3 != 0) {
      uVar4 = *(ulong *)(param_5 + 6) / (ulong)uVar3;
    }
    iVar2 = (int)(uVar4 >> 0xd);
  }
  param_8[3] = iVar2;
  *param_8 = (int)((long)(ulong)*param_5 >> 0xd);
  param_8[1] = (int)((long)(ulong)param_5[2] >> 0xd);
  uVar1 = param_5[1];
  *param_7 = uVar1;
  uVar3 = param_5[3];
  param_7[1] = uVar3;
  uVar4 = *(ulong *)(param_5 + 4);
  uVar7 = uVar4 >> 0x20;
  if ((ulong)*param_5 + (uVar4 & 0xffffffff) >> 0x20 != 0) {
    uVar7 = (ulong)((int)(uVar4 >> 0x20) + 1);
  }
  uVar6 = (uint)uVar7;
  param_7[2] = uVar6;
  uVar5 = *(ulong *)(param_5 + 6);
  uVar4 = uVar5 >> 0x20;
  if ((ulong)param_5[2] + (uVar5 & 0xffffffff) >> 0x20 != 0) {
    uVar4 = (ulong)((int)(uVar5 >> 0x20) + 1);
  }
  param_7[3] = (uint)uVar4;
  if (param_3 == 0) {
    uVar3 = param_8[2];
  }
  else {
    if (param_3 != 1) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_vsu_calc_lay_scale_para_ffffff80086db4f8,0xdc)
      ;
      FUN_ffffff80080fcfec(&DAT_ffffff80087af580,param_3);
      return 0xffffffff;
    }
    iVar2 = *(int *)(param_4 + 0xbc);
    if (iVar2 == 1) {
      if ((uVar1 & 1) == 0) {
        if ((uVar7 & 1) != 0) {
          param_7[2] = uVar6 - 1;
        }
      }
      else {
        *param_8 = *param_8 + 0x80000;
        if ((uVar7 & 1) == 0) {
          *param_7 = *param_7 - 1;
        }
        else {
          *param_7 = *param_7 - 1;
          param_7[2] = param_7[2] + 1;
        }
      }
      uVar3 = (uint)param_8[2] >> 1;
    }
    else {
      if (iVar2 == 2) {
        if ((uVar1 & 1) == 0) {
          if ((uVar7 & 1) != 0) {
            param_7[2] = uVar6 - 1;
          }
        }
        else {
          *param_8 = *param_8 + 0x80000;
          if ((uVar7 & 1) == 0) {
            uVar3 = param_7[1];
            uVar4 = (ulong)param_7[3];
            *param_7 = *param_7 - 1;
          }
          else {
            uVar3 = param_7[1];
            uVar4 = (ulong)param_7[3];
            *param_7 = *param_7 - 1;
            param_7[2] = param_7[2] + 1;
          }
        }
        if ((uVar3 & 1) == 0) {
          if ((uVar4 & 1) != 0) {
            param_7[3] = (int)uVar4 - 1;
          }
        }
        else if ((uVar4 & 1) != 0) {
          param_8[1] = param_8[1] + 0x80000;
          param_7[1] = param_7[1] - 1;
          param_7[3] = param_7[3] + 1;
        }
        param_9[2] = (uint)param_8[2] >> 1;
        param_9[3] = (uint)param_8[3] >> 1;
        *param_9 = *param_8 >> 1;
        if (*(char *)(param_4 + 0xd8) != '\0') {
          iVar2 = *(int *)(param_4 + 0xb4);
          if ((1 < iVar2 - 0x4cU && (iVar2 != 0x5d && iVar2 != 0x5e)) && iVar2 != 0x48) {
            param_9[1] = param_8[1];
            return 0;
          }
          if ((((*(int *)((ulong)param_1 * 0xdb0 + (param_2 & 0xffffffff) * 0x248 + -0x7ff7537cc8)
                 != 3) ||
               (uVar3 = FUN_ffffff80082f2958(param_1,param_2 & 0xffffffff),
               uVar3 < *(uint *)(param_4 + 0x6c))) || (0x7ffff < *(uint *)(param_4 + 0x9c))) ||
             (0x7ffff < *(uint *)(param_4 + 0xa0))) {
            param_9[1] = (param_8[1] >> 1) + -0x4c800;
            return 0;
          }
        }
        param_9[1] = (param_8[1] >> 1) + -0x20000;
        return 0;
      }
      if (iVar2 != 3) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087aa470,s_de_vsu_calc_lay_scale_para_ffffff80086db4f8,0x170);
        FUN_ffffff80080fcfec(&DAT_ffffff80087af5a0,*(undefined4 *)(param_4 + 0xbc));
        return 0xffffffff;
      }
      if ((uVar1 & 3) == 0) {
        if ((uVar7 & 3) != 0) {
          param_7[2] = uVar6 & 0xfffffffc;
        }
      }
      else {
        *param_8 = *param_8 + (uVar1 & 3) * 0x80000;
        if ((uVar7 & 3) == 0) {
          *param_7 = *param_7 & 0xfffffffc;
        }
        else {
          uVar3 = *param_7;
          *param_7 = uVar3 & 0xfffffffc;
          param_7[2] = (uVar3 & 3) + param_7[2] & 0xfffffffc;
        }
      }
      uVar3 = (uint)param_8[2] >> 2;
    }
  }
  param_9[2] = uVar3;
  param_9[3] = param_8[3];
  *param_9 = *param_8;
  param_9[1] = param_8[1];
  return 0;
}

