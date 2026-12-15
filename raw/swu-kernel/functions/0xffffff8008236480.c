// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008236480
// address: 0xffffff8008236480
// body: available
// range: 0xffffff8008236480-0xffffff800823662b inclusive
// range: 0xffffff8008236630-0xffffff800823664b inclusive
// range: 0xffffff8008236650-0xffffff800823666b inclusive
// range: 0xffffff8008236670-0xffffff8008236673 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008236480(long param_1,long *param_2,ulong param_3,uint param_4)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  code *pcVar6;
  ulong *puVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  uint uVar15;
  
  FUN_ffffff8008014090();
  puVar7 = (ulong *)*param_2;
  uVar10 = (ulong)*(uint *)(param_2 + 1);
  puVar5 = (undefined8 *)sp_el0;
  uVar13 = (int)puVar7[1] + *(int *)((long)puVar7 + 0xc);
  do {
    uVar9 = (uint)uVar10;
    uVar15 = (~uVar9 & 0xfff) + 1;
    if (uVar13 - uVar9 < uVar15) {
      uVar15 = uVar13 - uVar9;
    }
    uVar14 = (ulong)uVar15;
    if (param_3 < uVar15) {
      uVar15 = (uint)param_3;
      uVar14 = param_3;
    }
    if (param_4 == 2) {
      uVar10 = (ulong)(uVar9 + uVar15);
      *(uint *)(param_2 + 1) = uVar9 + uVar15;
      if (param_3 == uVar14) {
        return;
      }
      param_3 = param_3 - uVar14;
    }
    else {
      uVar12 = *puVar7;
      *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
      *(int *)(puVar5 + 0xfd) = *(int *)(puVar5 + 0xfd) + 1;
      lVar1 = (((uVar12 & 0xfffffffffffffffc) + (uVar10 >> 0xc) * 0x40 & 0x40ffffffff) << 6 |
              0xffffffc000000000) + ((ulong)*(uint *)(param_2 + 1) & 0xfff);
      lVar8 = lVar1;
      lVar11 = param_1;
      if (param_4 == 0) {
        lVar8 = param_1;
        lVar11 = lVar1;
      }
      FUN_ffffff8008270300(lVar8,lVar11,uVar14);
      iVar4 = *(int *)(puVar5 + 0xfd);
      *(int *)(puVar5 + 0xfd) = iVar4 + -1;
      if (iVar4 + -1 < 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008236674);
        (*pcVar6)();
      }
      iVar4 = *(int *)(puVar5 + 2);
      *(int *)(puVar5 + 2) = iVar4 + -1;
      if ((iVar4 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      uVar15 = uVar15 + (int)param_2[1];
      uVar10 = (ulong)uVar15;
      *(uint *)(param_2 + 1) = uVar15;
      if (param_3 == uVar14) {
        return;
      }
      param_3 = param_3 - uVar14;
      if ((param_4 & 1) != 0) {
        puVar7 = (ulong *)*param_2;
        puVar2 = (undefined8 *)((*puVar7 & 0xfffffffffffffffc) + (ulong)(uVar15 - 1 >> 0xc) * 0x40);
        puVar3 = puVar2;
        if ((puVar2[4] & 1) != 0) {
          puVar3 = (undefined8 *)(puVar2[4] - 1);
        }
        if (((uint)*puVar3 >> 9 & 1) != 0) goto LAB_ffffff80082365ec;
        FUN_ffffff800801a8c8(puVar2);
        uVar10 = (ulong)*(uint *)(param_2 + 1);
      }
      puVar7 = (ulong *)*param_2;
    }
LAB_ffffff80082365ec:
    param_1 = param_1 + uVar14;
    uVar13 = (int)puVar7[1] + *(int *)((long)puVar7 + 0xc);
    if (uVar13 <= (uint)uVar10) {
      puVar7 = (ulong *)FUN_ffffff800827fcd8();
      *param_2 = (long)puVar7;
      uVar10 = (ulong)(uint)puVar7[1];
      *(uint *)(param_2 + 1) = (uint)puVar7[1];
      uVar13 = (int)puVar7[1] + *(int *)((long)puVar7 + 0xc);
    }
  } while( true );
}

