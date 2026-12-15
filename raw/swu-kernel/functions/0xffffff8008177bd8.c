// 功能：功能未能确认；可见发出让步提示、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008177bd8
// address: 0xffffff8008177bd8
// body: available
// range: 0xffffff8008177bd8-0xffffff8008177d5b inclusive
// range: 0xffffff8008177d60-0xffffff8008177d97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008177bd8(ulong param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  int local_2c;
  long local_28;
  undefined8 local_20;
  long local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  lVar6 = FUN_ffffff8008150870(DAT_ffffff80089be968,0x24000c0);
  if (lVar6 == 0) {
    return -0xc;
  }
  FUN_ffffff8008086b80();
  lVar7 = sp_el0;
  lVar7 = *(long *)(lVar7 + 0x5f8);
  do {
    while ((*(uint *)(lVar7 + 8) & 1) != 0) {
      Yield();
    }
    DataMemoryBarrier(2,1);
    local_10 = *(undefined8 *)(lVar7 + 0x18);
    uStack_8 = *(undefined8 *)(lVar7 + 0x20);
    local_20 = *(undefined8 *)(lVar7 + 0x28);
    local_18 = *(long *)(lVar7 + 0x30);
    DataMemoryBarrier(2,1);
  } while (*(uint *)(lVar7 + 8) != *(uint *)(lVar7 + 8));
  if ((*(long *)(local_18 + 0x10) == 0) && (local_18 != *(long *)(local_18 + 0x18))) {
    FUN_ffffff8008086d88();
    lVar7 = -2;
  }
  else {
    local_2c = 0xfff;
    local_28 = lVar6 + 0xfff;
    *(undefined1 *)(lVar6 + 0xfff) = DAT_ffffff80086a99b0;
    iVar5 = FUN_ffffff80081731c0(&local_20,&local_10,&local_28,&local_2c);
    lVar7 = (long)iVar5;
    FUN_ffffff8008086d88();
    if (-1 < iVar5) {
      if (iVar5 != 0) {
        lVar7 = -0x24;
        local_2c = local_2c + -0xd;
        if (local_2c < 0) goto LAB_ffffff8008177d34;
        uVar3 = CONCAT53(s__unreachable__ffffff8008798380._8_5_,
                         s__unreachable__ffffff8008798380._5_3_);
        *(ulong *)(local_28 + -0xd) =
             CONCAT35(s__unreachable__ffffff8008798380._5_3_,s__unreachable__ffffff8008798380._0_5_)
        ;
        *(undefined8 *)(local_28 + -8) = uVar3;
        local_28 = local_28 + -0xd;
      }
      lVar7 = -0x22;
      uVar9 = (lVar6 + 0x1000) - local_28;
      if (uVar9 <= param_2) {
        lVar7 = sp_el0;
        bVar4 = CARRY8(param_1,uVar9);
        uVar1 = param_1 + uVar9;
        uVar2 = 0;
        if (!bVar4 || uVar1 == 0) {
          uVar2 = *(ulong *)(lVar7 + 8);
        }
        if (bVar4) {
          uVar1 = 0xffffffffffffffff;
        }
        uVar8 = uVar9;
        if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar4) || uVar1 == uVar2 + !bVar4
           ) {
          uVar8 = FUN_ffffff800826fd00(param_1,local_28,uVar9);
        }
        lVar7 = (long)(int)uVar9;
        if (uVar8 != 0) {
          lVar7 = -0xe;
        }
      }
    }
  }
LAB_ffffff8008177d34:
  FUN_ffffff80081518f0(DAT_ffffff80089be968,lVar6);
  return lVar7;
}

