// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xcc 处的操作。
// rea decompile_all
// name: FUN_ffffff8008446920
// address: 0xffffff8008446920
// body: available
// range: 0xffffff8008446920-0xffffff8008446c03 inclusive
// range: 0xffffff8008446c08-0xffffff8008446cbb inclusive
// range: 0xffffff8008446cc0-0xffffff8008446ccb inclusive
// range: 0xffffff8008446cd0-0xffffff8008446d83 inclusive
// range: 0xffffff8008446d88-0xffffff8008447047 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff8008446920(long param_1,int *param_2,int *param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  ulong local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  if (param_3[8] == 0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d52f0,s_debug_ffffff8008788198,
               s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
               s_InitializeVideoDecoder_ffffff80086f9fd8,0x11d,param_3[0x1f]);
  }
  if ((param_3[0x21] == 0) || (param_3[0x22] == 0)) {
    param_3[0x22] = 0x3c;
    iVar5 = param_3[0x11];
  }
  else {
    iVar5 = param_3[0x11];
  }
  if (iVar5 == 1) {
    param_3[0x21] = 0;
  }
  if (0x17 < *param_2 - 0x101U) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d5320,s_error_ffffff8008791868,
               s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
               s_InitializeVideoDecoder_ffffff80086f9fd8,0x131);
    return 0xffffffff;
  }
  if ((0xf00 < param_2[2]) || (iVar5 = param_2[1], 0x1800 < iVar5)) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d5350,s_error_ffffff8008791868,
               s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
               s_InitializeVideoDecoder_ffffff80086f9fd8,0x138,param_2[1]);
    return 0xffffffff;
  }
  if ((*param_2 == 0x101) && (iVar3 = param_3[0x13], 0x10 < iVar3)) {
    if (*param_3 == 1) {
      iVar5 = iVar5 >> (param_3[3] & 0x1fU);
    }
    if (0 < iVar5) {
      iVar4 = 0;
      if (iVar3 != 0) {
        iVar4 = iVar5 / iVar3;
      }
      if (iVar5 != iVar4 * iVar3) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087d53a0,&LAB_ffffff80087d3db0,
                   s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                   s_InitializeVideoDecoder_ffffff80086f9fd8,0x147);
        param_3[0x13] = 0x10;
      }
    }
  }
  if (*(long *)(param_3 + 0x2a) != 0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d5410,s_error_ffffff8008791868,
               s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
               s_InitializeVideoDecoder_ffffff80086f9fd8,0x14e);
    return 0xffffffff;
  }
  *(int *)(param_1 + 0xb0) = *param_2;
  *(int *)(param_1 + 0xb4) = param_2[1];
  *(int *)(param_1 + 0xb8) = param_2[2];
  *(int *)(param_1 + 0xbc) = param_2[3];
  *(int *)(param_1 + 0xc0) = param_2[4];
  *(int *)(param_1 + 0xc4) = param_2[5];
  *(int *)(param_1 + 200) = param_2[6];
  *(int *)(param_1 + 0xe0) = param_2[0xc];
  iVar5 = param_2[7];
  *(int *)(param_1 + 0xcc) = iVar5;
  *(int *)(param_1 + 0xd8) = param_2[10];
  *(int *)(param_1 + 0xdc) = param_2[0xb];
  *(int *)(param_1 + 0xec) = param_2[0xf];
  if (0 < iVar5) {
    lVar7 = FUN_ffffff8008150d68((long)iVar5,0x24080c0);
    if (lVar7 == 0) {
      *(undefined4 *)(param_1 + 0xcc) = 0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d4c50,s_error_ffffff8008791868,
                 s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                 s_InitializeVideoDecoder_ffffff80086f9fd8,0x178);
      return 0xffffffff;
    }
    FUN_ffffff8008270300(lVar7,*(undefined8 *)(param_2 + 8),(long)iVar5);
    *(long *)(param_1 + 0xd0) = lVar7;
  }
  if (param_3[0x1a] - 1U < 0x10) {
LAB_ffffff8008446a58:
    if (0xf < param_3[0x17] - 1U) {
      if (param_3[8] != 0) goto LAB_ffffff8008446a70;
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d5480,&LAB_ffffff80087d3db0,
                 s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                 s_InitializeVideoDecoder_ffffff80086f9fd8,399);
    }
  }
  else {
    if (param_3[8] == 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d5440,&LAB_ffffff80087d3db0,
                 s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                 s_InitializeVideoDecoder_ffffff80086f9fd8,0x186);
      goto LAB_ffffff8008446a58;
    }
    if (0xf < param_3[0x17] - 1U) goto LAB_ffffff8008446a70;
  }
  if ((0xf < param_3[0x18] - 1U) && (param_3[8] == 0)) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d54c8,&LAB_ffffff80087d3db0,
               s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
               s_InitializeVideoDecoder_ffffff80086f9fd8,0x198);
  }
LAB_ffffff8008446a70:
  if ((0xeff < param_2[2]) || (0x13ff < param_2[1])) {
    *param_3 = 1;
    param_3[3] = 1;
    param_3[4] = 1;
  }
  FUN_ffffff8008270300(param_1,param_3,0xb0);
  iVar5 = *(int *)(param_1 + 0xb0);
  uVar2 = *(uint *)(param_1 + 0x3c);
  iVar3 = *(int *)(param_1 + 0xb4) * *(int *)(param_1 + 0xb8);
  if ((*(int *)(param_1 + 0x24) == 10 && iVar5 == 0x101) && (uVar2 != 0)) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d5510,s_debug_ffffff8008788198,
               s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
               s_DecideStreamBufferSize_ffffff80086f9ff0,0x4cd,uVar2);
  }
  else {
    if (iVar3 == 0) {
      bVar1 = false;
      uVar6 = 0x800000;
    }
    else {
      bVar1 = false;
      uVar6 = 0x200000;
      if ((((339999 < iVar3) && (uVar6 = 0x400000, 769999 < iVar3)) &&
          (uVar6 = 0x600000, 1999999 < iVar3)) && (uVar6 = 0x800000, 4499999 < iVar3)) {
        bVar1 = 6999999 < iVar3;
        uVar6 = 0x1000000;
        if (6999999 < iVar3) {
          uVar6 = 0x2000000;
        }
      }
    }
    if (iVar5 - 0x101U < 3) {
      uVar6 = uVar6 + 0x200000;
      if ((bool)(bVar1 & uVar6 < 0x2000001)) {
        uVar6 = 0x2000000;
      }
    }
    else {
      if (iVar5 == 0x114) {
        uVar6 = 0x1000000;
      }
      if (bVar1) {
        uVar6 = 0x2000000;
      }
    }
    if (uVar2 - 0x100000 < 0x1f00001) {
      if ((int)uVar2 < (int)uVar6) {
        uVar2 = uVar6;
      }
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d5510,s_debug_ffffff8008788198,
                 s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                 s_DecideStreamBufferSize_ffffff80086f9ff0,0x4fb,uVar2);
    }
    else {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d5510,s_debug_ffffff8008788198,
                 s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                 s_DecideStreamBufferSize_ffffff80086f9ff0,0x4ff);
    }
  }
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 0x328);
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_1 + 800);
  lVar7 = FUN_ffffff8008445d30(param_1,param_1 + 0xb0);
  *(long *)(param_1 + 0xf0) = lVar7;
  if (lVar7 == 0) {
    uVar9 = 0xffffffff;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d5530,s_error_ffffff8008791868,
               s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
               s_InitializeVideoDecoder_ffffff80086f9fd8,0x1b1);
  }
  else {
    local_20 = *(undefined4 *)(param_1 + 0x54);
    local_18 = *(undefined8 *)(param_1 + 800);
    uStack_1c = 0x200000;
    local_10 = (ulong)*(uint *)(param_1 + 0x44);
    uStack_8 = 0x400000000;
    puVar8 = (undefined8 *)FUN_ffffff8008443038();
    *(undefined8 **)(param_1 + 0x118) = puVar8;
    if (puVar8 == (undefined8 *)0x0) {
      uVar9 = 0xffffffff;
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d5560,s_error_ffffff8008791868,
                 s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                 s_InitializeVideoDecoder_ffffff80086f9fd8,0x1c1);
    }
    else {
      iVar5 = (*(code *)*puVar8)(puVar8,&local_20);
      if (iVar5 == 0) {
        FUN_ffffff8008446248(*(undefined8 *)(param_1 + 0xf0),*(undefined8 *)(param_1 + 0x118),0);
        *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
        uVar9 = 0;
        if (*(int *)(param_1 + 200) != 0) {
          puVar8 = (undefined8 *)FUN_ffffff8008443038();
          *(undefined8 **)(param_1 + 0x120) = puVar8;
          if (puVar8 == (undefined8 *)0x0) {
            uVar9 = 0xffffffff;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087d5560,s_error_ffffff8008791868,
                       s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                       s_InitializeVideoDecoder_ffffff80086f9fd8,0x1d4);
          }
          else {
            iVar5 = (*(code *)*puVar8)(puVar8,&local_20);
            if (iVar5 == 0) {
              FUN_ffffff8008446248
                        (*(undefined8 *)(param_1 + 0xf0),*(undefined8 *)(param_1 + 0x120),1);
              *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
              return 0;
            }
            uVar9 = 0xffffffff;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087d5590,s_error_ffffff8008791868,
                       s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                       s_InitializeVideoDecoder_ffffff80086f9fd8,0x1d9);
            (**(code **)(*(long *)(param_1 + 0x120) + 8))(*(long *)(param_1 + 0x120));
            *(undefined8 *)(param_1 + 0x120) = 0;
          }
        }
      }
      else {
        uVar9 = 0xffffffff;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087d5590,s_error_ffffff8008791868,
                   s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                   s_InitializeVideoDecoder_ffffff80086f9fd8,0x1c7);
        *(undefined8 *)(param_1 + 0x118) = 0;
      }
    }
  }
  return uVar9;
}

