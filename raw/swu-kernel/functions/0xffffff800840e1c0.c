// 功能：功能未能确认；可见将 1 写入 puVar12 偏移 1 处的操作。
// rea decompile_all
// name: FUN_ffffff800840e1c0
// address: 0xffffff800840e1c0
// body: available
// range: 0xffffff800840e1c0-0xffffff800840e363 inclusive
// range: 0xffffff800840e368-0xffffff800840e427 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800840e1c0(undefined8 *param_1)

{
  ulong *puVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  undefined8 *puVar12;
  long local_8;
  
  FUN_ffffff8008014090();
  puVar7 = (undefined8 *)param_1[0x27];
  if (*(char *)(param_1 + 0x14) == '\b') {
    uVar11 = (*(uint *)(param_1 + 0x14) & 0xff00ff00) >> 8;
    uVar11 = (uVar11 | (*(uint *)(param_1 + 0x14) & 0xff00ff) << 8) >> 0x10 | uVar11 << 0x10;
  }
  else {
    uVar11 = (*(uint *)((long)param_1 + 0xa2) & 0xff00ff00) >> 8 |
             (*(uint *)((long)param_1 + 0xa2) & 0xff00ff) << 8;
    uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
    if ((*(byte *)((long)param_1 + 0xa1) & 0xe7) != 0) {
      *(undefined4 *)((long)puVar7 + 0x1c) = 0x52400;
      return 0xffffffea;
    }
  }
  if ((long)puVar7[2] <= (long)(ulong)uVar11) {
    *(undefined4 *)((long)puVar7 + 0x1c) = 0x52100;
    return 0xffffffea;
  }
  uVar8 = *(uint *)((long)param_1 + 0x154);
  lVar6 = (ulong)uVar11 << ((ulong)*(uint *)(puVar7 + 5) & 0x3f);
  if (uVar8 == 0) {
    return 0xfffffffb;
  }
  puVar12 = (undefined8 *)param_1[0x10];
  puVar1 = (ulong *)sp_el0;
  do {
    lVar9 = puVar7[1];
    while (*(int *)(puVar12 + 1) != 0) {
      uVar4 = FUN_ffffff800840e010(param_1 + 0x2d,0);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
    }
    uVar11 = uVar8;
    if (0x4000 < uVar8) {
      uVar11 = 0x4000;
    }
    uVar10 = (ulong)uVar11;
    if (lVar9 - lVar6 < (long)(ulong)uVar11) {
      uVar10 = lVar9 - lVar6;
    }
    if ((int)uVar10 == 0) {
      *(byte *)(puVar7 + 3) = *(byte *)(puVar7 + 3) | 0x40;
      *(undefined4 *)((long)puVar7 + 0x1c) = 0x52100;
      *(int *)(puVar7 + 4) = (int)(lVar6 >> ((ulong)*(uint *)(puVar7 + 5) & 0x3f));
      *(undefined4 *)(puVar12[4] + 8) = 0;
      *(undefined4 *)(puVar12 + 1) = 1;
      return 0xfffffffb;
    }
    uVar10 = uVar10 & 0xffffffff;
    local_8 = lVar6;
    uVar5 = FUN_ffffff800815af28(*puVar7,*puVar12,uVar10,&local_8);
    if ((*puVar1 & 1) != 0) {
      return 0xfffffffc;
    }
    if ((long)uVar5 < 0) {
      *(undefined4 *)(puVar12[4] + 8) = 0;
      *(undefined4 *)(puVar12 + 1) = 1;
      if (uVar10 != 0) {
LAB_ffffff800840e324:
        *(byte *)(puVar7 + 3) = *(byte *)(puVar7 + 3) | 0x40;
        *(undefined4 *)((long)puVar7 + 0x1c) = 0x31100;
        *(int *)(puVar7 + 4) = (int)(lVar6 >> ((ulong)*(uint *)(puVar7 + 5) & 0x3f));
        return 0xfffffffb;
      }
    }
    else {
      if ((long)uVar5 < (long)uVar10) {
        uVar5 = uVar5 & ((ulong)(*(int *)((long)puVar7 + 0x2c) - 1) ^ 0xffffffffffffffff);
        lVar6 = lVar6 + uVar5;
        iVar3 = (int)uVar5;
        *(int *)((long)param_1 + 0x15c) = *(int *)((long)param_1 + 0x15c) - iVar3;
        *(int *)(puVar12[4] + 8) = iVar3;
        *(undefined4 *)(puVar12 + 1) = 1;
        if ((long)uVar5 < (long)uVar10) goto LAB_ffffff800840e324;
      }
      else {
        lVar6 = lVar6 + uVar5;
        iVar3 = (int)uVar5;
        *(int *)((long)param_1 + 0x15c) = *(int *)((long)param_1 + 0x15c) - iVar3;
        *(int *)(puVar12[4] + 8) = iVar3;
        *(undefined4 *)(puVar12 + 1) = 1;
      }
      uVar8 = uVar8 - iVar3;
      if (uVar8 == 0) {
        return 0xfffffffb;
      }
    }
    *(byte *)(puVar12[4] + 0x2a) = *(byte *)(puVar12[4] + 0x2a) & 0xfd;
    cVar2 = FUN_ffffff800840df80(*param_1,param_1 + 2,puVar12);
    if (cVar2 == '\0') {
      return 0xfffffffb;
    }
    puVar12 = (undefined8 *)puVar12[2];
    param_1[0x10] = puVar12;
  } while( true );
}

