// 功能：功能未能确认；可见对 Yield、InstructionSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_ffffff8008852654
// address: 0xffffff8008852654
// body: available
// range: 0xffffff8008852654-0xffffff8008852bcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff80088528bc) */
/* WARNING: Removing unreachable block (ram,0xffffff8008852850) */
/* WARNING: Removing unreachable block (ram,0xffffff8008852760) */
/* WARNING: Removing unreachable block (ram,0xffffff80088527e8) */
/* WARNING: Removing unreachable block (ram,0xffffff8008852888) */
/* WARNING: Removing unreachable block (ram,0xffffff80088528f0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008852654(undefined8 *param_1)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong uVar11;
  undefined *puVar12;
  long lVar13;
  long *plVar14;
  undefined8 local_28;
  int local_20 [4];
  int local_10 [4];
  
  uVar8 = midr_el1;
  FUN_ffffff80080fcfec(&DAT_ffffff8008782738,uVar8);
  DAT_ffffff80089e4ef8 = thunk_FUN_ffffff8008850000;
  DAT_ffffff80089e4f00 = s_initcall_debug_ffffff8008690000;
  DAT_ffffff80089e4f10 = 0xffffff8008a9b008;
  DAT_ffffff80089e4f20 = 0xffffff8008ae4000;
  s_aarch64_ffffff80089c4e40[0] = s_aarch64_ffffff80087825e0[0];
  s_aarch64_ffffff80089c4e40[1] = s_aarch64_ffffff80087825e0[1];
  s_aarch64_ffffff80089c4e40[2] = s_aarch64_ffffff80087825e0[2];
  s_aarch64_ffffff80089c4e40[3] = s_aarch64_ffffff80087825e0[3];
  s_aarch64_ffffff80089c4e40[4] = s_aarch64_ffffff80087825e0[4];
  s_aarch64_ffffff80089c4e40[5] = s_aarch64_ffffff80087825e0[5];
  s_aarch64_ffffff80089c4e40[6] = s_aarch64_ffffff80087825e0[6];
  s_aarch64_ffffff80089c4e40[7] = s_aarch64_ffffff80087825e0[7];
  *param_1 = &DAT_ffffff800888d560;
  FUN_ffffff8008854ed8();
  FUN_ffffff8008854ec0();
  local_28 = DAT_ffffff800888e8b8;
  lVar7 = FUN_ffffff8008855c78(DAT_ffffff800888e8b8);
  if ((lVar7 == 0) || (cVar3 = FUN_ffffff800887b4b4(), cVar3 == '\0')) {
    FUN_ffffff80080fcfec(&DAT_ffffff8008782760,&local_28,lVar7);
    do {
      Yield();
    } while( true );
  }
  uVar8 = FUN_ffffff800887adc0();
  FUN_ffffff800885a01c(s__s__DT__ffffff8008782818,uVar8);
  FUN_ffffff8008850784();
  uVar9 = daif;
  daif = uVar9 & 0xfffffffffffffeff;
  lVar7 = sp_el0;
  puVar12 = *(undefined **)(lVar7 + 0x360);
  ttbr0_el1 = -0x7ff7562000 - DAT_ffffff80087f04c0;
  InstructionSynchronizationBarrier();
  DataSynchronizationBarrier(1,2,0);
  TLBI_VMALLE1();
  DataSynchronizationBarrier(1,3,0);
  InstructionSynchronizationBarrier();
  uVar9 = DAT_ffffff80089c81f8;
  if (DAT_ffffff80089c81f8 != 0x19) {
    uVar9 = tcr_el1;
    uVar9 = uVar9 & 0xffffffffffffffc0 | 0x19;
    tcr_el1 = uVar9;
    InstructionSynchronizationBarrier();
  }
  if (puVar12 != &DAT_ffffff80089e4e10) {
    uVar9 = *(ulong *)(puVar12 + 0x40);
    if (uVar9 == 0xffffff8008ae1000) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80088527e4);
      (*pcVar2)();
    }
    ttbr0_el1 = -0x7ff7562000 - DAT_ffffff80087f04c0;
    InstructionSynchronizationBarrier();
    if ((uVar9 >> 0x26 & 1) == 0) {
      lVar7 = uVar9 - DAT_ffffff80087f04c0;
      lVar13 = DAT_ffffff80087f04c0;
    }
    else {
      lVar7 = (uVar9 & 0x3fffffffff) + DAT_ffffff80087f04b0;
      lVar13 = DAT_ffffff80087f04b0;
    }
    uVar9 = FUN_ffffff800801c2f0(lVar7,puVar12,lVar13,DAT_ffffff80087f04c0);
  }
  FUN_ffffff8008854818(uVar9);
  FUN_ffffff8008855278();
  FUN_ffffff800887b4e0();
  FUN_ffffff8008854a6c();
  DAT_ffffff80089c6a18 = (long)thunk_FUN_ffffff8008850000 - DAT_ffffff80087f04c0;
  DAT_ffffff80089c6a20 = -DAT_ffffff80087f04c0 - 0x7ff77b0001;
  DAT_ffffff80089c6a58 = (long)&DAT_ffffff80089b0000 - DAT_ffffff80087f04c0;
  DAT_ffffff80089c6a60 = -DAT_ffffff80087f04c0 - 0x7ff751c001;
  for (plVar14 = DAT_ffffff80089e5170; plVar14 < DAT_ffffff80089e5170 + _DAT_ffffff80089e5158 * 3;
      plVar14 = plVar14 + 3) {
    puVar10 = (ulong *)FUN_ffffff80088649fc(0x40,0x80,0);
    if (((uint)plVar14[2] >> 2 & 1) == 0) {
      puVar10[2] = (ulong)s_System_RAM_ffffff8008782830;
      puVar10[3] = 0x81000200;
    }
    else {
      puVar10[2] = (ulong)s_reserved_ffffff8008782820;
      puVar10[3] = 0x80000200;
    }
    *puVar10 = *plVar14 + 0xfffU & 0xfffffffffffff000;
    puVar10[1] = (*plVar14 + plVar14[1] & 0xfffffffffffff000U) - 1;
    FUN_ffffff8008028298(&DAT_ffffff80089cb608,puVar10);
    if ((*puVar10 <= DAT_ffffff80089c6a18) && (DAT_ffffff80089c6a20 <= puVar10[1])) {
      FUN_ffffff8008028298(puVar10);
    }
    if ((*puVar10 <= DAT_ffffff80089c6a58) && (DAT_ffffff80089c6a60 <= puVar10[1])) {
      FUN_ffffff8008028298(puVar10,&DAT_ffffff80089c6a58);
    }
  }
  FUN_ffffff8008866318();
  FUN_ffffff8008879e48();
  FUN_ffffff8008852eec(0);
  FUN_ffffff800885392c();
  uVar9 = 0;
  uVar4 = 0xffffffff;
  while (uVar4 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar4 + 1)),
        uVar4 < DAT_ffffff80089bda00) {
    uVar9 = uVar9 | (&DAT_ffffff80089c69f8)[uVar4] ^ DAT_ffffff80089c69f8;
  }
  lVar7 = 0;
  do {
    uVar11 = uVar9 >> ((ulong)(uint)(((1 << (ulong)((uint)lVar7 & 0x1f)) >> 1) << 3) & 0x3f);
    uVar4 = (uint)uVar11;
    if ((uVar11 & 0xff) == 0) {
      iVar6 = 0;
      iVar5 = 0;
    }
    else {
      uVar1 = (uVar4 & 0xaa) >> 1 | (uVar4 & 0x55) << 1;
      uVar1 = (uVar1 & 0xcccccccc) >> 2 | (uVar1 & 0x33333333) << 2;
      iVar6 = 0x20 - (int)LZCOUNT(uVar4 & 0xff);
      iVar5 = (int)LZCOUNT((uVar1 >> 4 | (uVar1 & 0xf0f0f0f) << 4) << 0x18);
    }
    local_20[lVar7] = iVar5;
    local_10[lVar7] = iVar6 - iVar5;
    lVar7 = lVar7 + 1;
  } while (lVar7 != 4);
  _DAT_ffffff8008a9f0dc = ((local_20[3] + 0x20) - (local_10[1] + local_10[2])) - local_10[0];
  _DAT_ffffff8008a9f0d4 = (local_20[1] + 8) - local_10[0];
  _DAT_ffffff8008a9f0d8 = (local_20[2] + 0x10) - (local_10[0] + local_10[1]);
  uVar4 = local_10[2] + local_10[3] + local_10[0] + local_10[1];
  _DAT_ffffff8008a9f0d0 = local_20[0];
  _DAT_ffffff8008a9f0c8 = uVar9;
  _DAT_ffffff8008a9f0e0 = uVar4;
  iVar6 = FUN_ffffff800828b4a8(DAT_ffffff80089bd8d8 & 0xf);
  if ((uint)(iVar6 * 4) < (uint)(1 << (ulong)(uVar4 & 0x1f))) {
    FUN_ffffff80080fcfec(&DAT_ffffff8008782840);
  }
  _DAT_ffffff8008ace790 = &DAT_ffffff80086c97b8;
  if (((DAT_ffffff80089b5008 != 0) || (DAT_ffffff80089b5010 != 0)) || (DAT_ffffff80089b5018 != 0)) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff8008782870,DAT_ffffff80089b5008,DAT_ffffff80089b5010,DAT_ffffff80089b5018)
    ;
  }
  return;
}

