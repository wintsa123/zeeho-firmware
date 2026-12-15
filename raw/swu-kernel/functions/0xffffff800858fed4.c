// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1580 处的操作。
// rea decompile_all
// name: FUN_ffffff800858fed4
// address: 0xffffff800858fed4
// body: available
// range: 0xffffff800858fed4-0xffffff8008590093 inclusive
// range: 0xffffff8008590098-0xffffff8008590133 inclusive
// range: 0xffffff8008590138-0xffffff800859014b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800858fed4(undefined *param_1)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  long *plVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  
  FUN_ffffff8008014090();
  *(undefined2 *)(param_1 + 0x1580) = 0;
  *(undefined2 *)(param_1 + 0x1582) = 0;
  *(undefined2 *)(param_1 + 0x1584) = 0;
  *(undefined2 *)(param_1 + 0x1586) = 0;
  FUN_ffffff8008071340
            (param_1 + 0x1588,s__net_>xfrm_xfrm_cfg_mutex_ffffff80087ea050,0xffffff8008ada450);
  uVar2 = FUN_ffffff8008597858(param_1);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  if (param_1 == &DAT_ffffff8008a6a400) {
    DAT_ffffff80089c3700 = FUN_ffffff8008127c68(s_xfrm_dst_cache_ffffff80087ea070,0x200,0,0x42000,0)
    ;
  }
  lVar3 = FUN_ffffff8008597a38(0x40);
  *(long *)(param_1 + 0x1260) = lVar3;
  if (lVar3 == 0) {
LAB_ffffff8008590100:
    uVar2 = 0xfffffff4;
  }
  else {
    puVar6 = (undefined4 *)(param_1 + 0x12b8);
    iVar8 = 0;
    *(undefined4 *)(param_1 + 0x1268) = 7;
    plVar5 = (long *)(param_1 + 0x1288);
    puVar7 = (undefined8 *)(param_1 + 0x1270);
    do {
      *puVar6 = 0;
      puVar6[3] = 0;
      *puVar7 = 0;
      puVar6 = puVar6 + 1;
      lVar3 = FUN_ffffff8008597a38(0x40);
      *plVar5 = lVar3;
      if (lVar3 == 0) {
        iVar4 = iVar8 + -1;
        if (iVar8 != 0) {
          do {
            lVar3 = (long)iVar4;
            iVar4 = iVar4 + -1;
            FUN_ffffff8008597ab0(*(undefined8 *)(param_1 + lVar3 * 0x10 + 0x1288),0x40);
          } while (iVar4 != -1);
        }
        FUN_ffffff8008597ab0(*(undefined8 *)(param_1 + 0x1260),0x40);
        goto LAB_ffffff8008590100;
      }
      iVar8 = iVar8 + 1;
      *(undefined1 *)((long)plVar5 + 0xc) = 0x20;
      *(undefined1 *)((long)plVar5 + 0xd) = 0x20;
      *(undefined1 *)((long)plVar5 + 0xe) = 0x80;
      *(undefined1 *)((long)plVar5 + 0xf) = 0x80;
      *(undefined4 *)(plVar5 + 1) = 7;
      plVar5 = plVar5 + 2;
      puVar7 = puVar7 + 1;
    } while (iVar8 != 3);
    param_1[0x1318] = 0x20;
    param_1[0x1319] = 0x20;
    param_1[0x131a] = 0x80;
    param_1[0x131b] = 0x80;
    *(undefined **)(param_1 + 0x1250) = param_1 + 0x1250;
    *(undefined **)(param_1 + 0x12d8) = param_1 + 0x12d8;
    *(undefined **)(param_1 + 0x12e0) = param_1 + 0x12d8;
    *(undefined **)(param_1 + 0x1258) = param_1 + 0x1250;
    *(undefined2 *)(param_1 + 0x1314) = 0;
    *(undefined2 *)(param_1 + 0x1316) = 0;
    *(undefined8 *)(param_1 + 0x12d0) = 0xfffffffe0;
    *(undefined8 *)(param_1 + 0x12f0) = 0xfffffffe0;
    *(undefined **)(param_1 + 0x12f8) = param_1 + 0x12f8;
    *(undefined **)(param_1 + 0x1300) = param_1 + 0x12f8;
    *(undefined4 *)(param_1 + 0x1310) = 0;
    *(code **)(param_1 + 0x12e8) = FUN_ffffff800858f7e0;
    *(code **)(param_1 + 0x1308) = FUN_ffffff800858e350;
    if (param_1 == &DAT_ffffff8008a6a400) {
      FUN_ffffff80084db098(&DAT_ffffff8008a74a80);
    }
    uVar1 = FUN_ffffff8008598ce0(param_1);
    if (-1 < (int)uVar1) {
      uVar1 = FUN_ffffff8008500278(param_1);
      if (-1 < (int)uVar1) {
        return 0;
      }
      FUN_ffffff8008598dc8(param_1);
    }
    uVar2 = (ulong)uVar1;
    FUN_ffffff800858f190(param_1);
  }
  FUN_ffffff8008597920(param_1);
  return uVar2;
}

