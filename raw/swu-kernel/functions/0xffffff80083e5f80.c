// 功能：功能未能确认；可见将 0 写入 puVar13 偏移 10 处的操作。
// rea decompile_all
// name: FUN_ffffff80083e5f80
// address: 0xffffff80083e5f80
// body: available
// range: 0xffffff80083e5f80-0xffffff80083e60cb inclusive
// range: 0xffffff80083e60d0-0xffffff80083e6113 inclusive
// range: 0xffffff80083e6118-0xffffff80083e618b inclusive
// range: 0xffffff80083e6190-0xffffff80083e626f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80083e5f80
                (undefined8 param_1,long param_2,undefined4 param_3,undefined4 param_4,long param_5,
                int param_6)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined4 *puVar13;
  long *plVar14;
  char local_1;
  
  FUN_ffffff8008014090();
  uVar10 = (*(ulong *)(param_5 + 0x28) & 0xff00ff00ff00ff00) >> 8 |
           (*(ulong *)(param_5 + 0x28) & 0xff00ff00ff00ff) << 8;
  uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
  uVar12 = uVar10 >> 0x20 | uVar10 << 0x20;
  uVar3 = (*(uint *)(param_5 + 8) & 0xff00ff00) >> 8 | (*(uint *)(param_5 + 8) & 0xff00ff) << 8;
  uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
  uVar4 = (*(uint *)(param_5 + 0xc) & 0xff00ff00) >> 8 | (*(uint *)(param_5 + 0xc) & 0xff00ff) << 8;
  uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
  uVar7 = FUN_ffffff80083e55a0(param_2,uVar3,3,&local_1);
  uVar10 = uVar7;
  if (uVar7 < 0xfffffffffffff001) {
    if (local_1 != '\0') {
      uVar6 = (*(uint *)(param_5 + 0x18) & 0xff00ff00) >> 8 |
              (*(uint *)(param_5 + 0x18) & 0xff00ff) << 8;
      *(uint *)(uVar7 + 0x10) = uVar6 >> 0x10 | uVar6 << 0x10;
      uVar6 = (*(uint *)(param_5 + 0x1c) & 0xff00ff00) >> 8 |
              (*(uint *)(param_5 + 0x1c) & 0xff00ff) << 8;
      *(uint *)(uVar7 + 0x18) = uVar6 >> 0x10 | uVar6 << 0x10;
      *(uint *)(uVar7 + 0x1c) = (uint)*(byte *)(param_5 + 7);
      *(uint *)(uVar7 + 0xc) = (*(char *)(param_5 + 5) != '\x01') + 3;
    }
    if (*(ulong *)(param_2 + 0x88) < uVar12) {
      *(ulong *)(param_2 + 0x88) = uVar12;
    }
    lVar11 = 0;
    plVar14 = (long *)(uVar7 + 0x38);
    do {
      lVar8 = *plVar14;
      puVar13 = (undefined4 *)(lVar8 + -0x20);
      if (lVar8 == 0) {
        uVar10 = FUN_ffffff80083e56d0(param_1,param_5,uVar7,param_3);
        if ((int)uVar10 != 0) {
          return uVar10;
        }
        puVar13 = (undefined4 *)FUN_ffffff8008150870(*(undefined8 *)(param_2 + 0xa8),0x24080c0);
        if (puVar13 == (undefined4 *)0x0) {
          return 0xfffffff4;
        }
        puVar13[2] = uVar3;
        puVar13[3] = uVar4;
        *puVar13 = param_4;
        puVar13[1] = param_3;
        *(ulong *)(puVar13 + 6) = uVar12;
        *(byte *)(puVar13 + 4) =
             *(byte *)(puVar13 + 4) & 0xfc | (byte)param_6 & 1 | (*(byte *)(param_5 + 6) & 1) << 1;
        if (*(int *)(uVar7 + 4) <= (int)uVar4) {
          *(uint *)(uVar7 + 4) = uVar4;
          uVar3 = (*(uint *)(param_5 + 0x14) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_5 + 0x14) & 0xff00ff) << 8;
          *(uint *)(uVar7 + 0x14) = uVar3 >> 0x10 | uVar3 << 0x10;
        }
        *(int *)(uVar7 + 8) = *(int *)(uVar7 + 8) + 1;
        *(long *)(puVar13 + 8) = lVar11;
        *(undefined8 *)(puVar13 + 10) = 0;
        *(undefined8 *)(puVar13 + 0xc) = 0;
        *plVar14 = (long)(puVar13 + 8);
        FUN_ffffff8008277498(puVar13 + 8,(long *)(uVar7 + 0x38));
        return 0;
      }
      plVar14 = (long *)(lVar8 + 8);
      if ((int)uVar4 < (int)*(uint *)(lVar8 + -0x14)) {
        plVar14 = (long *)(lVar8 + 0x10);
      }
      lVar11 = lVar8;
    } while (uVar4 != *(uint *)(lVar8 + -0x14));
    if (*(ulong *)(lVar8 + -8) == uVar12 && uVar12 != 0) {
      FUN_ffffff80083e7c88(param_1,s_two_LEBs_with_same_sequence_numb_ffffff80087c78a8,uVar12);
      FUN_ffffff80083e8808(puVar13,0);
      FUN_ffffff80083e8358(param_5);
      uVar10 = 0xffffffea;
    }
    else {
      uVar9 = FUN_ffffff80083e5cf0(param_1,puVar13,param_3,param_5);
      uVar6 = (uint)uVar9;
      uVar10 = uVar9;
      if (-1 < (int)uVar6) {
        if ((uVar9 & 1) == 0) {
          uVar10 = FUN_ffffff80083e57f0
                             (param_2,param_3,uVar3,uVar4,param_4,uVar6 & 4,param_2 + 0x28);
          return uVar10;
        }
        uVar10 = FUN_ffffff80083e56d0(param_1,param_5,uVar7,param_3);
        if (((int)uVar10 == 0) &&
           (uVar10 = FUN_ffffff80083e57f0
                               (param_2,*(undefined4 *)(lVar8 + -0x1c),
                                *(undefined4 *)(lVar8 + -0x18),*(undefined4 *)(lVar8 + -0x14),
                                *puVar13,uVar6 & 4,param_2 + 0x28), (int)uVar10 == 0)) {
          *(uint *)(lVar8 + -0x18) = uVar3;
          *(uint *)(lVar8 + -0x14) = uVar4;
          *puVar13 = param_4;
          *(undefined4 *)(lVar8 + -0x1c) = param_3;
          bVar1 = *(byte *)(lVar8 + -0x10);
          bVar5 = (uVar9 & 2) != 0 || param_6 != 0;
          *(byte *)(lVar8 + -0x10) = bVar1 & 0xfe | bVar5;
          bVar2 = *(byte *)(param_5 + 6);
          *(ulong *)(lVar8 + -8) = uVar12;
          *(byte *)(lVar8 + -0x10) = bVar1 & 0xfc | bVar5 | (bVar2 & 1) << 1;
          if (uVar4 == *(uint *)(uVar7 + 4)) {
            uVar3 = (*(uint *)(param_5 + 0x14) & 0xff00ff00) >> 8 |
                    (*(uint *)(param_5 + 0x14) & 0xff00ff) << 8;
            *(uint *)(uVar7 + 0x14) = uVar3 >> 0x10 | uVar3 << 0x10;
          }
        }
      }
    }
  }
  return uVar10;
}

