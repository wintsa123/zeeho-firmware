// 功能：功能未能确认；检查 uVar1 与掩码 2 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80083f6590
// address: 0xffffff80083f6590
// body: available
// range: 0xffffff80083f6590-0xffffff80083f66ab inclusive
// range: 0xffffff80083f66b0-0xffffff80083f66cb inclusive
// range: 0xffffff80083f66d0-0xffffff80083f6813 inclusive
// range: 0xffffff80083f6818-0xffffff80083f687b inclusive
// range: 0xffffff80083f6880-0xffffff80083f688f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083f6590(uint *param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  
  FUN_ffffff8008014090();
  iVar5 = CONCAT22(*(undefined2 *)(param_2 + 0x1c),*(undefined2 *)(param_2 + 0xc));
  if (((((iVar5 != 10 && iVar5 != 100) && iVar5 != 1000) || (1 < *(byte *)(param_2 + 0xe))) ||
      (*(char *)(param_2 + 0xf) != '\x02')) ||
     (((*(char *)(param_2 + 0x11) != '\0' ||
       (bVar2 = *(byte *)(param_2 + 0x10), (uint)bVar2 != *param_1)) ||
      (bVar3 = *(byte *)(param_2 + 0x12), 1 < bVar3)))) {
    return 0xffffffea;
  }
  uVar11 = *(undefined8 *)(param_1 + 6);
  if (iVar5 == 1000) {
    if (((byte)param_1[4] >> 2 & 1) == 0) {
      return 0xffffffea;
    }
    if (bVar3 != 1) {
      uVar8 = (**(code **)(param_1 + 8))(uVar11,bVar2,0);
      uVar9 = uVar8 & 0xffffcebf | 0x40;
      goto LAB_ffffff80083f6650;
    }
  }
  else if (bVar3 != 1) {
    uVar8 = (**(code **)(param_1 + 8))(uVar11,bVar2,0);
    uVar9 = uVar8 & 0xffffcebf | 0x2000;
    if (iVar5 != 100) {
      uVar9 = uVar8 & 0xffffcebf;
    }
LAB_ffffff80083f6650:
    if (*(char *)(param_2 + 0xe) == '\x01') {
      uVar9 = uVar9 | 0x100;
      *(byte *)(param_1 + 4) = (byte)param_1[4] | 1;
    }
    else {
      *(byte *)(param_1 + 4) = (byte)param_1[4] & 0xfe;
    }
    if (uVar9 != uVar8) {
      (**(code **)(param_1 + 10))(uVar11,*param_1,0);
    }
    *(byte *)(param_1 + 4) = (byte)param_1[4] | 2;
    return 0;
  }
  if ((*(uint *)(param_2 + 8) & 0x3f) == 0) {
    return 0xffffffea;
  }
  uVar9 = (**(code **)(param_1 + 8))(uVar11,bVar2,4);
  bVar2 = (byte)param_1[4];
  if ((bVar2 >> 2 & 1) == 0) {
    uVar8 = 0;
    uVar10 = 0;
  }
  else {
    uVar10 = (**(code **)(param_1 + 8))(uVar11,*param_1,9);
    bVar2 = (byte)param_1[4];
    uVar8 = uVar10 & 0xfffffcff;
  }
  uVar1 = *(uint *)(param_2 + 8);
  uVar7 = (uVar1 & 1) << 5;
  uVar6 = uVar7 | 0x40;
  if ((uVar1 & 2) == 0) {
    uVar6 = uVar7;
  }
  uVar7 = uVar6 | 0x80;
  if ((uVar1 & 4) == 0) {
    uVar7 = uVar6;
  }
  uVar6 = uVar7 | 0x100;
  if ((uVar1 & 8) == 0) {
    uVar6 = uVar7;
  }
  uVar7 = uVar6 | 0x400;
  if ((uVar1 & 0x2000) == 0) {
    uVar7 = uVar6;
  }
  uVar6 = uVar7 | 0x800;
  if ((uVar1 & 0x4000) == 0) {
    uVar6 = uVar7;
  }
  uVar6 = uVar9 & 0xfffffc1f | uVar6;
  if ((bVar2 & 4) == 0) {
    if (uVar9 == uVar6) goto LAB_ffffff80083f67bc;
LAB_ffffff80083f6774:
    (**(code **)(param_1 + 10))(uVar11,*param_1,4,uVar6);
    param_1[1] = uVar6;
    bVar2 = (byte)param_1[4];
  }
  else {
    uVar4 = (uVar1 >> 4 & 1) << 8;
    uVar7 = uVar4 | 0x200;
    if ((uVar1 & 0x20) == 0) {
      uVar7 = uVar4;
    }
    uVar8 = uVar8 | uVar7;
    if (uVar9 != uVar6) goto LAB_ffffff80083f6774;
  }
  if (uVar10 != uVar8 && (bVar2 & 4) != 0) {
    (**(code **)(param_1 + 10))(uVar11,*param_1,9,uVar8);
  }
LAB_ffffff80083f67bc:
  uVar9 = (**(code **)(param_1 + 8))(uVar11,*param_1,0);
  (**(code **)(param_1 + 10))(uVar11,*param_1,0,uVar9 | 0x1200);
  *(byte *)(param_1 + 4) = (byte)param_1[4] & 0xfd;
  return 0;
}

