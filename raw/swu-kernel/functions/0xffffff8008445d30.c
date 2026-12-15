// 功能：功能未能确认；可见将 0xffffffff 写入 lVar5 偏移 0x1c4 处的操作。
// rea decompile_all
// name: FUN_ffffff8008445d30
// address: 0xffffff8008445d30
// body: available
// range: 0xffffff8008445d30-0xffffff8008445ed3 inclusive
// range: 0xffffff8008445ed8-0xffffff8008445eeb inclusive
// range: 0xffffff8008445ef0-0xffffff8008445f2b inclusive
// range: 0xffffff8008445f30-0xffffff8008446007 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008445d30(long param_1,int *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  lVar5 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,0x1d0);
  if (lVar5 == 0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d4e90,s_error_ffffff8008791868,
               s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
               s_VideoEngineCreate_ffffff80086f9f40,0x5d);
  }
  else {
    FUN_ffffff8008270600(lVar5,0,0x1d0);
    FUN_ffffff8008270300(lVar5,param_1,0xb0);
    uVar6 = *(undefined8 *)(param_2 + 2);
    lVar7 = *(long *)(param_1 + 0xa0);
    iVar4 = *(int *)(param_1 + 0x6c);
    *(undefined8 *)(lVar5 + 0xb0) = *(undefined8 *)param_2;
    *(undefined8 *)(lVar5 + 0xb8) = uVar6;
    uVar1 = *(undefined8 *)(param_2 + 6);
    uVar6 = *(undefined8 *)(param_2 + 8);
    uVar2 = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(lVar5 + 0xc0) = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(lVar5 + 200) = uVar1;
    uVar1 = *(undefined8 *)(param_2 + 0xc);
    uVar3 = *(undefined8 *)(param_2 + 0xe);
    *(undefined8 *)(lVar5 + 0xd0) = uVar6;
    *(undefined8 *)(lVar5 + 0xd8) = uVar2;
    *(undefined8 *)(lVar5 + 0xe0) = uVar1;
    *(undefined8 *)(lVar5 + 0xe8) = uVar3;
    *(bool *)(lVar5 + 400) = iVar4 == 1;
    *(undefined4 *)(lVar5 + 0x1c4) = 0xffffffff;
    *(long *)(lVar5 + 0x198) = lVar7;
    *(undefined4 *)(lVar5 + 0x1c8) = 0;
    *(undefined4 *)(lVar5 + 0x1cc) = 0;
    uVar6 = (**(code **)(lVar7 + 0x28))(lVar7);
    *(undefined8 *)(lVar5 + 0x1a0) = uVar6;
    *(int *)(lVar5 + 0x1a8) = (int)((ulong)uVar6 >> 0x20);
    lVar7 = FUN_ffffff8008445c58(*(undefined4 *)(lVar5 + 0xb0));
    *(long *)(lVar5 + 0xf8) = lVar7;
    if (lVar7 == 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d4ed8,s_error_ffffff8008791868,
                 s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                 s_VideoEngineCreate_ffffff80086f9f40,0x7c,
                 *(undefined8 *)(&DAT_ffffff8008a61790 + (long)(*param_2 + -0x101) * 8));
    }
    else {
      if (((*(int *)(lVar5 + 0x100) == 0) &&
          ((*(code *)**(undefined8 **)(lVar5 + 0x198))(*(undefined8 **)(lVar5 + 0x198)),
          *(int *)(lVar5 + 0x24) == 0)) &&
         (*(undefined4 *)(lVar5 + 0x24) = 7, 0x1666 < *(ulong *)(lVar5 + 0x1a0))) {
        *(undefined4 *)(lVar5 + 0x24) = 4;
      }
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d4f00,s_debug_ffffff8008788198,
                 s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                 s_VideoEngineCreate_ffffff80086f9f40,0x90,*(undefined4 *)(lVar5 + 0x70));
      *(int *)(lVar5 + 0x50) = *(int *)(lVar5 + 0x100);
      if (*(int *)(lVar5 + 0x100) == 0) {
        (**(code **)(*(long *)(lVar5 + 0x198) + 0x38))(*(long *)(lVar5 + 0x198));
      }
      (**(code **)(*(long *)(lVar5 + 0x198) + 0x10))(*(long *)(lVar5 + 0x198),5);
      *(undefined4 *)(lVar5 + 0x158) = *(undefined4 *)(lVar5 + 200);
      iVar4 = *(int *)(lVar5 + 0x5c) + *(int *)(lVar5 + 0x60) + *(int *)(lVar5 + 100) +
              *(int *)(lVar5 + 0x68);
      *(undefined4 *)(lVar5 + 0x178) = *(undefined4 *)(lVar5 + 0xec);
      if (iVar4 < 0x11) {
        if (iVar4 < 0) {
          *(undefined4 *)(lVar5 + 0x17c) = 0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087d4f30,&LAB_ffffff80087d3db0,
                     s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                     s_VideoEngineCreate_ffffff80086f9f40,0xa2);
        }
        else {
          *(int *)(lVar5 + 0x17c) = iVar4;
        }
      }
      else {
        *(undefined4 *)(lVar5 + 0x17c) = 0x10;
      }
      iVar4 = (*(code *)**(undefined8 **)(lVar5 + 0xf8))
                        (*(undefined8 **)(lVar5 + 0xf8),lVar5,lVar5 + 0xb0,lVar5 + 0x108);
      if (iVar4 == 0) {
        return lVar5;
      }
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d4f58,s_error_ffffff8008791868,
                 s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                 s_VideoEngineCreate_ffffff80086f9f40,0xb4);
    }
    FUN_ffffff8008151e68(lVar5);
  }
  return 0;
}

