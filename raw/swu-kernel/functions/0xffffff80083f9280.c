// 功能：功能未能确认；可见将 param_4 写入 plVar5 偏移 0x62 处的操作。
// rea decompile_all
// name: FUN_ffffff80083f9280
// address: 0xffffff80083f9280
// body: available
// range: 0xffffff80083f9280-0xffffff80083f955b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_ffffff80083f9280
                 (long param_1,int param_2,ulong param_3,undefined1 param_4,undefined8 *param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  long *plVar5;
  uint uVar6;
  ulong uVar7;
  
  uVar7 = param_3 & 0xffffffff;
  FUN_ffffff8008014090();
  plVar5 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1350,0x24080c0,0x428);
  if (plVar5 == (long *)0x0) {
    return (long *)&DAT_fffffffffffffff4;
  }
  plVar5[0x11] = (long)&PTR_DAT_ffffff8008a5b328;
  plVar5[0x58] = (long)FUN_ffffff80083fa4d0;
  plVar5[0x52] = (long)FUN_ffffff80083f95e8;
  plVar5[0x56] = (long)&DAT_ffffff80086f5808;
  plVar5[0x5a] = (long)FUN_ffffff80083f9b90;
  *(undefined1 *)(plVar5 + 0x62) = param_4;
  *plVar5 = param_1 + 0xa8;
  plVar5[0x57] = param_1;
  *(int *)(plVar5 + 0x5b) = param_2;
  *(undefined4 *)((long)plVar5 + 0x2dc) = 1;
  uVar6 = (uint)param_3;
  *(uint *)(plVar5 + 0x5d) = uVar6;
  *(undefined4 *)((long)plVar5 + 0x324) = 0;
  *(undefined4 *)((long)plVar5 + 0x32c) = 0;
  *(undefined4 *)(plVar5 + 0x66) = 0;
  *(undefined4 *)((long)plVar5 + 0x334) = 1;
  *(undefined4 *)((long)plVar5 + 0x34c) = 1;
  plVar5[0x59] = (long)FUN_ffffff80083f9110;
  *(undefined4 *)(plVar5 + 0x65) = 0xffffffff;
  *(undefined4 *)(plVar5 + 100) = 2;
  if (param_5 != (undefined8 *)0x0) {
    uVar4 = *(undefined4 *)(param_5 + 4);
    uVar2 = param_5[1];
    uVar1 = param_5[2];
    uVar3 = param_5[3];
    *(undefined8 *)((long)plVar5 + 0x2ec) = *param_5;
    *(undefined8 *)((long)plVar5 + 0x2f4) = uVar2;
    *(undefined8 *)((long)plVar5 + 0x2fc) = uVar1;
    *(undefined8 *)((long)plVar5 + 0x304) = uVar3;
    *(undefined4 *)((long)plVar5 + 0x30c) = uVar4;
  }
  *(undefined4 *)((long)plVar5 + 0x354) = *(undefined4 *)(param_1 + (long)param_2 * 4 + 0x460);
  FUN_ffffff80083701e0(plVar5,s__s__02x_ffffff80087cb0d8,param_1 + 0x10,param_2);
  *(undefined4 *)(plVar5 + 99) = 0;
  FUN_ffffff8008071340(plVar5 + 0x7d,s__dev_>lock_ffffff80087cb0e0,&DAT_ffffff8008ad1f50);
  plVar5[0x70] = 0xfffffffe0;
  plVar5[0x71] = (long)(plVar5 + 0x71);
  plVar5[0x72] = (long)(plVar5 + 0x71);
  plVar5[0x73] = (long)FUN_ffffff80083f8a60;
  FUN_ffffff80080921b8(plVar5 + 0x74,0x200000,0,0);
  plVar5[0x6c] = 0xfffffffe0;
  plVar5[0x6d] = (long)(plVar5 + 0x6d);
  plVar5[0x77] = (long)FUN_ffffff800803c040;
  plVar5[0x78] = (long)(plVar5 + 0x70);
  plVar5[0x6e] = (long)(plVar5 + 0x6d);
  plVar5[0x6f] = (long)FUN_ffffff80083f88e0;
  FUN_ffffff8008038568
            (1,s_mdio__d_d_d_d_d_d_d_d_d_d_d_d_d__ffffff80087cb0f0,(int)uVar6 >> 0x1f,
             uVar7 >> 0x1e & 1,uVar7 >> 0x1d & 1,uVar7 >> 0x1c & 1,uVar7 >> 0x1b & 1,
             uVar7 >> 0x1a & 1,(uint)(uVar7 >> 0x19) & 1,(uint)(uVar7 >> 0x18) & 1,
             (uint)(uVar7 >> 0x17) & 1,(uint)(uVar7 >> 0x16) & 1,(uint)(uVar7 >> 0x15) & 1,
             (uint)(uVar7 >> 0x14) & 1,(uint)(uVar7 >> 0x13) & 1,(uint)(uVar7 >> 0x12) & 1,
             (uint)(uVar7 >> 0x11) & 1,(uint)(uVar7 >> 0x10) & 1,(uint)(uVar7 >> 0xf) & 1,
             (uint)(uVar7 >> 0xe) & 1,(uint)(uVar7 >> 0xd) & 1,(uint)(uVar7 >> 0xc) & 1,
             (uint)(uVar7 >> 0xb) & 1,(uint)(uVar7 >> 10) & 1,(uint)(uVar7 >> 9) & 1,
             (uint)(uVar7 >> 8) & 1,(uint)(uVar7 >> 7) & 1,(uint)(uVar7 >> 6) & 1,
             (uint)(uVar7 >> 5) & 1,(uint)(uVar7 >> 4) & 1,(uint)(uVar7 >> 3) & 1,
             (uint)(uVar7 >> 2) & 1,(uint)(uVar7 >> 1) & 1,uVar6 & 1);
  FUN_ffffff8008370138(plVar5);
  return plVar5;
}

