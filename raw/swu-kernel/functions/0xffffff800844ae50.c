// 功能：功能未能确认；函数体调用了 FUN_ffffff80084441a8、FUN_ffffff8008270300。
// rea decompile_all
// name: FUN_ffffff800844ae50
// address: 0xffffff800844ae50
// body: available
// range: 0xffffff800844ae50-0xffffff800844af23 inclusive
// range: 0xffffff800844af28-0xffffff800844b09b inclusive
// range: 0xffffff800844b0a0-0xffffff800844b1ab inclusive
// range: 0xffffff800844b1b0-0xffffff800844b243 inclusive
// range: 0xffffff800844b248-0xffffff800844b253 inclusive
// range: 0xffffff800844b258-0xffffff800844b2bb inclusive
// range: 0xffffff800844b2c0-0xffffff800844b2d3 inclusive
// range: 0xffffff800844b2d8-0xffffff800844b32b inclusive
// range: 0xffffff800844b330-0xffffff800844b38b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff800844ae50(long param_1)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  long lVar7;
  ulong *puVar8;
  uint *puVar9;
  char *pcVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  uint local_8 [2];
  
  FUN_ffffff8008014090();
  pcVar10 = *(char **)(param_1 + 0x148);
  cVar2 = pcVar10[1];
  if (cVar2 == '\0') {
    if (*pcVar10 == '\0') {
      *(undefined8 *)(pcVar10 + 8) = *(undefined8 *)(param_1 + 0x160);
      lVar7 = *(long *)(param_1 + 0x168);
      *(long *)(pcVar10 + 0x20) = lVar7;
      *(undefined8 *)(pcVar10 + 0x28) = *(undefined8 *)(param_1 + 0x170);
      *(undefined8 *)(pcVar10 + 0x10) = *(undefined8 *)(param_1 + 0x150);
      *(undefined4 *)(pcVar10 + 0x18) = *(undefined4 *)(param_1 + 0x158);
    }
    else if (*pcVar10 == '\x01') {
      *(undefined8 *)(pcVar10 + 8) = *(undefined8 *)(param_1 + 0x188);
      *(undefined8 *)(pcVar10 + 0x10) = *(undefined8 *)(param_1 + 0x178);
      *(undefined4 *)(pcVar10 + 0x18) = *(undefined4 *)(param_1 + 0x180);
      lVar7 = *(long *)(param_1 + 400);
      *(long *)(pcVar10 + 0x20) = lVar7;
      *(undefined8 *)(pcVar10 + 0x28) = *(undefined8 *)(param_1 + 0x198);
    }
    else {
      lVar7 = *(long *)(pcVar10 + 0x20);
    }
    pcVar10[1] = '\x01';
joined_r0xffffff800844b384:
    if ((lVar7 != 0) && (iVar4 = FUN_ffffff80084441a8(), iVar4 == 0)) {
      return 4;
    }
    if ((*(long *)(pcVar10 + 0x28) != 0) && (uVar5 = FUN_ffffff80084441a8(), uVar5 < 2)) {
      return 4;
    }
    pcVar10[1] = '\x02';
LAB_ffffff800844afcc:
    puVar8 = (ulong *)(**(code **)(*(long *)(pcVar10 + 8) + 0x48))(*(long *)(pcVar10 + 8));
    if (puVar8 == (ulong *)0x0) {
      return 5;
    }
    uVar5 = *(uint *)(pcVar10 + 0x18);
    *(ulong *)(pcVar10 + 0x7b8) = puVar8[2];
    lVar7 = *(long *)(pcVar10 + 0x10);
    puVar9 = (uint *)*puVar8;
    puVar1 = (uint *)(lVar7 + (ulong)uVar5);
    if (puVar1 < puVar9 + 1) {
      uVar3 = (uVar5 + (int)lVar7) - (int)puVar9;
      FUN_ffffff8008270300(local_8,puVar9,(ulong)uVar3);
      FUN_ffffff8008270300((long)local_8 + (ulong)uVar3,lVar7,4 - uVar3);
      puVar9 = local_8;
    }
    uVar3 = (*puVar9 & 0xff00ff00) >> 8 | (*puVar9 & 0xff00ff) << 8;
    uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
    if (uVar3 + 4 == (int)puVar8[1]) {
      *(uint *)(pcVar10 + 0x38) = uVar3;
      puVar9 = (uint *)(*puVar8 + 4);
      if (puVar9 <= puVar1) goto LAB_ffffff800844b02c;
      *(ulong *)(pcVar10 + 0x30) = (long)puVar9 - (ulong)uVar5;
    }
    else {
      *(int *)(pcVar10 + 0x38) = (int)puVar8[1];
      puVar9 = (uint *)*puVar8;
LAB_ffffff800844b02c:
      *(uint **)(pcVar10 + 0x30) = puVar9;
    }
    pcVar10[1] = '\x03';
    iVar4 = FUN_ffffff800844a4e0(param_1,pcVar10);
    if (iVar4 == 4) {
      (**(code **)(*(long *)(pcVar10 + 8) + 0x50))(*(long *)(pcVar10 + 8),puVar8);
      return 4;
    }
    if (iVar4 < 0) {
      (**(code **)(*(long *)(pcVar10 + 8) + 0x58))(*(long *)(pcVar10 + 8),puVar8);
LAB_ffffff800844b234:
      pcVar10[1] = '\x02';
      return 0;
    }
LAB_ffffff800844b054:
    if (*(int *)(pcVar10 + 0x7a0) == 1) {
      pcVar10[1] = '\x04';
      iVar4 = 1;
      goto LAB_ffffff800844af40;
    }
    iVar4 = 1;
    pcVar10[1] = '\x05';
  }
  else {
    if (cVar2 == '\x01') {
      lVar7 = *(long *)(pcVar10 + 0x20);
      goto joined_r0xffffff800844b384;
    }
    if (cVar2 == '\x02') goto LAB_ffffff800844afcc;
    if (cVar2 == '\x03') {
      iVar4 = FUN_ffffff800844a4e0(param_1,pcVar10);
      if (iVar4 == 4) {
        return 4;
      }
      if (iVar4 < 0) goto LAB_ffffff800844b234;
      puVar8 = (ulong *)0x0;
      goto LAB_ffffff800844b054;
    }
    if (cVar2 != '\x04') {
      if (cVar2 != '\x05') {
        return 0;
      }
      iVar4 = 0;
      *(int *)(pcVar10 + 0x830) = *(int *)(pcVar10 + 0x830) + 1;
      goto LAB_ffffff800844b124;
    }
    iVar4 = 0;
    puVar8 = (ulong *)0x0;
LAB_ffffff800844af40:
    if (*(long *)(pcVar10 + 2000) == 0) {
      uVar6 = *(undefined4 *)(pcVar10 + 0x7e0);
      uVar12 = *(undefined4 *)(pcVar10 + 0x7e4);
      uVar11 = *(undefined8 *)(*(long *)(pcVar10 + 0x7c8) + 0x50);
    }
    else {
      uVar6 = *(undefined4 *)(pcVar10 + 0x7e8);
      uVar12 = *(undefined4 *)(pcVar10 + 0x7ec);
      uVar11 = *(undefined8 *)(*(long *)(pcVar10 + 2000) + 0x50);
    }
    lVar7 = FUN_ffffff8008443370(*(undefined8 *)(pcVar10 + 0x28));
    *(long *)(pcVar10 + 0x7d8) = lVar7;
    if (lVar7 == 0) {
      if (puVar8 != (ulong *)0x0) {
        (**(code **)(*(long *)(pcVar10 + 8) + 0x50))(*(long *)(pcVar10 + 8),puVar8);
      }
      return 4;
    }
    if (((*(int *)(pcVar10 + 0x7f8) == 1) || (*(int *)(pcVar10 + 0x7fc) == 1)) ||
       (pcVar10[0x838] == '\x01')) {
      if ((*(int *)(pcVar10 + 0xb8) == 2) && (pcVar10[0x7c0] == '\0')) {
        FUN_ffffff800844a730(param_1,pcVar10,uVar11);
        lVar7 = *(long *)(pcVar10 + 0x7d8);
      }
      FUN_ffffff800844a810
                (uVar11,*(undefined8 *)(lVar7 + 0x50),*(undefined4 *)(pcVar10 + 0x7b0),
                 *(int *)(pcVar10 + 0x3c) >> (*(uint *)(pcVar10 + 0x7ac) & 0x1f),
                 *(int *)(pcVar10 + 0x40) >> (*(uint *)(pcVar10 + 0x7a8) & 0x1f),param_1);
      if (pcVar10[0x838] == '\x01') {
        *(undefined4 *)(*(long *)(pcVar10 + 0x7d8) + 8) = *(undefined4 *)(pcVar10 + 0x834);
      }
      else if (*(int *)(pcVar10 + 0x7f8) == 1) {
        *(undefined4 *)(*(long *)(pcVar10 + 0x7d8) + 8) = 4;
      }
      else {
        *(undefined4 *)(*(long *)(pcVar10 + 0x7d8) + 8) = 5;
      }
    }
    else {
      FUN_ffffff8008448de8
                (param_1,uVar6,uVar12,*(undefined4 *)(lVar7 + 0x90),*(undefined4 *)(lVar7 + 0x98));
      *(undefined4 *)(*(long *)(pcVar10 + 0x7d8) + 8) = 7;
    }
    pcVar10[1] = '\x05';
  }
  *(int *)(pcVar10 + 0x830) = *(int *)(pcVar10 + 0x830) + 1;
  if (puVar8 != (ulong *)0x0) {
    (**(code **)(*(long *)(pcVar10 + 8) + 0x58))(*(long *)(pcVar10 + 8),puVar8);
  }
LAB_ffffff800844b124:
  if (*(long *)(pcVar10 + 0x7d8) == 0) {
    if (*(long *)(pcVar10 + 2000) == 0) {
      if (*(long *)(pcVar10 + 0x7c8) != 0) {
        FUN_ffffff800844a698(param_1,pcVar10);
        FUN_ffffff80084434f8(*(undefined8 *)(pcVar10 + 0x20),*(undefined8 *)(pcVar10 + 0x7c8),iVar4)
        ;
      }
    }
    else {
      FUN_ffffff800844a698(param_1,pcVar10);
      FUN_ffffff80084434f8(*(undefined8 *)(pcVar10 + 0x28),*(undefined8 *)(pcVar10 + 2000),iVar4);
      FUN_ffffff80084434f8(*(undefined8 *)(pcVar10 + 0x20),*(undefined8 *)(pcVar10 + 0x7c8),0);
    }
  }
  else {
    FUN_ffffff800844a698(param_1,pcVar10);
    FUN_ffffff80084434f8(*(undefined8 *)(pcVar10 + 0x28),*(undefined8 *)(pcVar10 + 0x7d8),iVar4);
    FUN_ffffff80084434f8(*(undefined8 *)(pcVar10 + 0x20),*(undefined8 *)(pcVar10 + 0x7c8),0);
    if (*(long *)(pcVar10 + 2000) != 0) {
      FUN_ffffff80084434f8(*(undefined8 *)(pcVar10 + 0x28),*(long *)(pcVar10 + 2000),0);
    }
  }
  pcVar10[1] = '\0';
  pcVar10[0x7c8] = '\0';
  pcVar10[0x7c9] = '\0';
  pcVar10[0x7ca] = '\0';
  pcVar10[0x7cb] = '\0';
  pcVar10[0x7cc] = '\0';
  pcVar10[0x7cd] = '\0';
  pcVar10[0x7ce] = '\0';
  pcVar10[1999] = '\0';
  pcVar10[2000] = '\0';
  pcVar10[0x7d1] = '\0';
  pcVar10[0x7d2] = '\0';
  pcVar10[0x7d3] = '\0';
  pcVar10[0x7d4] = '\0';
  pcVar10[0x7d5] = '\0';
  pcVar10[0x7d6] = '\0';
  pcVar10[0x7d7] = '\0';
  pcVar10[0x7d8] = '\0';
  pcVar10[0x7d9] = '\0';
  pcVar10[0x7da] = '\0';
  pcVar10[0x7db] = '\0';
  pcVar10[0x7dc] = '\0';
  pcVar10[0x7dd] = '\0';
  pcVar10[0x7de] = '\0';
  pcVar10[0x7df] = '\0';
  if (*(int *)(param_1 + 0x120) == 1) {
    *pcVar10 = '\x01' - *pcVar10;
  }
  uVar6 = 0;
  if (iVar4 == 1) {
    uVar6 = 3;
  }
  return uVar6;
}

