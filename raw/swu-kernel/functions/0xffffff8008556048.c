// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff8008556048
// address: 0xffffff8008556048
// body: available
// range: 0xffffff8008556048-0xffffff80085561ab inclusive
// range: 0xffffff80085561b0-0xffffff80085562f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008556048(long param_1,int param_2,int param_3)

{
  long *plVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  
  cVar7 = '\0';
  FUN_ffffff8008014090();
  if ((DAT_ffffff8008a70a08 == 0) || (*(long *)(param_1 + 0x5e0) == 0)) {
    lVar10 = FUN_ffffff8008537fa8(param_1,&DAT_ffffff8008a70980,param_2);
  }
  else {
    cVar7 = FUN_ffffff80085588a8(param_1);
    lVar10 = FUN_ffffff8008537fa8(param_1,&DAT_ffffff8008a70980,param_2);
  }
  if (lVar10 == 0) {
    puVar6 = (undefined8 *)sp_el0;
    *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
    lVar10 = tpidr_el1;
    plVar1 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x280 + lVar10);
    do {
      cVar7 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *plVar1 = *plVar1 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    iVar8 = *(int *)(puVar6 + 2);
    *(int *)(puVar6 + 2) = iVar8 + -1;
    if ((iVar8 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  else {
    uVar9 = *(uint *)(param_1 + 0x418);
    *(byte *)(lVar10 + 0x90) =
         *(byte *)(lVar10 + 0x90) & 0xfc |
         *(byte *)(lVar10 + 0x90) & 1 | (*(byte *)(param_1 + 0x2d0) >> 5 & 1) << 1;
    iVar5 = uVar9 * 4 - (uVar9 >> 1);
    *(byte *)(lVar10 + 0x8d) = *(byte *)(param_1 + 0x5f5) >> 4;
    *(undefined4 *)(lVar10 + 0x7c) = *(undefined4 *)(param_1 + 0x4e0);
    *(undefined4 *)(lVar10 + 0x84) = *(undefined4 *)(param_1 + 0x4ec);
    iVar8 = (*(int *)(param_1 + 0x648) + *(int *)(param_1 + 0x4e8)) - *(int *)(param_1 + 0x4e0);
    if (iVar8 < 0) {
      iVar8 = 0;
    }
    *(int *)(lVar10 + 0xd0) = iVar8;
    *(undefined4 *)(lVar10 + 0xd8) = *(undefined4 *)(param_1 + 0x5e8);
    *(undefined8 *)(lVar10 + 0xe0) = *(undefined8 *)(param_1 + 0x5e0);
    uVar3 = *(undefined4 *)(param_1 + 0x514);
    *(undefined4 *)(lVar10 + 0xdc) = 0;
    *(undefined4 *)(lVar10 + 0xd4) = uVar3;
    if (*(short *)(lVar10 + 0x10) == 10) {
      if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) == 0) {
        uVar2 = *(undefined8 *)(param_1 + 0x40);
        *(undefined8 *)(lVar10 + 0x38) = *(undefined8 *)(param_1 + 0x38);
        *(undefined8 *)(lVar10 + 0x40) = uVar2;
        uVar2 = *(undefined8 *)(param_1 + 0x50);
        *(undefined8 *)(lVar10 + 0x48) = *(undefined8 *)(param_1 + 0x48);
        *(undefined8 *)(lVar10 + 0x50) = uVar2;
        *(undefined1 *)(lVar10 + 0x93) = uRam0000000000000049;
        uVar9 = uRam0000000000000030;
      }
      else {
        lVar11 = *(long *)(param_1 + 0x2a8);
        uVar2 = *(undefined8 *)(param_1 + 0x40);
        *(undefined8 *)(lVar10 + 0x38) = *(undefined8 *)(param_1 + 0x38);
        *(undefined8 *)(lVar10 + 0x40) = uVar2;
        uVar2 = *(undefined8 *)(param_1 + 0x50);
        *(undefined8 *)(lVar10 + 0x48) = *(undefined8 *)(param_1 + 0x48);
        *(undefined8 *)(lVar10 + 0x50) = uVar2;
        *(undefined1 *)(lVar10 + 0x93) = *(undefined1 *)(lVar11 + 0x49);
        uVar9 = *(uint *)(lVar11 + 0x30);
      }
      *(uint *)(lVar10 + 0x90) =
           *(uint *)(lVar10 + 0x90) & 0xffc00000 |
           *(uint *)(lVar10 + 0x90) & 3 |
           ((uVar9 & 0xff0000) >> 8 | (uVar9 & 0xf00) << 8 | uVar9 >> 0x18) << 2;
      *(byte *)(lVar10 + 0x13) =
           *(byte *)(lVar10 + 0x13) & 0xc0 |
           *(byte *)(lVar10 + 0x13) & 0x1f | (*(byte *)(param_1 + 0x13) >> 5 & 1) << 5;
    }
    iVar8 = iVar5;
    if (iVar5 < param_3) {
      iVar8 = param_3;
    }
    if (cVar7 == '\0') {
      if (param_2 == 6) {
        iVar8 = 15000;
      }
      *(undefined4 *)(lVar10 + 0x88) = 15000;
    }
    else {
      *(int *)(lVar10 + 0x88) = iVar5;
    }
    lVar11 = sp_el0;
    *(int *)(lVar11 + 0x10) = *(int *)(lVar11 + 0x10) + 0x200;
    FUN_ffffff80085380f8(lVar10,iVar8,0);
    FUN_ffffff8008537e78(lVar10,param_1,&DAT_ffffff8008ad8580);
    FUN_ffffff8008538260(lVar10);
    FUN_ffffff8008026538(0xffffff8008556140,0x200);
  }
  FUN_ffffff80085584f0(param_1);
  FUN_ffffff800853ba88(param_1);
  return;
}

