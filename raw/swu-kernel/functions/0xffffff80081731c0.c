// 功能：功能未能确认；可见发出让步提示、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80081731c0
// address: 0xffffff80081731c0
// body: available
// range: 0xffffff80081731c0-0xffffff80081733b3 inclusive
// range: 0xffffff80081733b8-0xffffff80081733f3 inclusive
// range: 0xffffff80081733f8-0xffffff800817341b inclusive
// range: 0xffffff8008173420-0xffffff800817348f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_ffffff80081731c0(long *param_1,undefined8 *param_2,long *param_3,int *param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong extraout_x1;
  ulong extraout_x1_00;
  bool bVar6;
  ulong uVar7;
  uint uVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  uint local_28;
  int local_c;
  long local_8;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008086b80();
  while (((DAT_ffffff80089b8700 & 1) != 0 && (Yield(), (DAT_ffffff80089b8700 & 1) != 0))) {
    Yield();
  }
  local_28 = DAT_ffffff80089b8700;
  DataMemoryBarrier(2,1);
  bVar2 = false;
  bVar1 = false;
  do {
    FUN_ffffff8008086b80();
    bVar6 = false;
    do {
      local_c = *param_4;
      local_8 = *param_3;
      puVar9 = (ulong *)*param_1;
      uVar7 = param_1[1];
      puVar10 = puVar9 + -4;
      if (bVar6) {
        bVar6 = true;
        uVar8 = 1;
        bVar3 = true;
        FUN_ffffff8008683b40(&DAT_ffffff80089b8604);
      }
      else {
        while ((DAT_ffffff80089b8600 & 1) != 0) {
          Yield();
        }
        DataMemoryBarrier(2,1);
        bVar6 = false;
        bVar3 = false;
        uVar8 = DAT_ffffff80089b8600;
      }
      do {
        uVar5 = param_2[1];
        uVar11 = uVar7;
        while( true ) {
          if ((uVar11 == uVar5) && (puVar9 == (ulong *)*param_2)) {
            uVar11 = 0;
            goto joined_r0xffffff80081733ec;
          }
          if (uVar11 != *puVar9) break;
          puVar4 = (ulong *)puVar10[2];
          if (puVar10 == puVar4) {
            uVar7 = puVar9[0x19];
            if (uVar7 == 0) {
              uVar11 = 2;
            }
            else {
              uVar5 = (ulong)(0xfffffffffffff000 < uVar7);
              uVar11 = (ulong)((0xfffffffffffff000 < uVar7) + 1);
            }
            goto joined_r0xffffff80081733ec;
          }
          uVar11 = puVar10[3];
          puVar9 = puVar4 + 4;
          puVar10 = puVar4;
        }
        uVar7 = *(ulong *)(uVar11 + 0x18);
        if (uVar11 == uVar7) {
          local_c = *param_4;
          uVar11 = 3;
          local_8 = *param_3;
          uVar5 = puVar10[2];
          break;
        }
        Hint_Prefetch(uVar7,0,0,0);
        auVar12 = FUN_ffffff8008172808(&local_8,&local_c,uVar11 + 0x20);
        uVar5 = auVar12._8_8_;
        uVar11 = auVar12._0_8_ & 0xffffffff;
      } while (auVar12._0_4_ == 0);
joined_r0xffffff80081733ec:
      if (!bVar3) {
        FUN_ffffff8008086d88(0,uVar5);
        uVar5 = extraout_x1;
      }
      if (bVar6) {
        FUN_ffffff8008683fb8(&DAT_ffffff80089b8604);
        uVar5 = extraout_x1_00;
        break;
      }
      DataMemoryBarrier(2,1);
      bVar6 = true;
    } while (uVar8 != DAT_ffffff80089b8600);
    if (!bVar2) {
      FUN_ffffff8008086d88(0,uVar5);
    }
    if (bVar1) {
      FUN_ffffff8008683fb8(&DAT_ffffff80089b8704);
joined_r0xffffff8008173360:
      if ((-1 < (int)uVar11) && (*param_3 == local_8)) {
        local_c = local_c + -1;
        if (local_c < 0) {
          uVar11 = 0xffffffdc;
        }
        else {
          *(undefined1 *)(local_8 + -1) = 0x2f;
          local_8 = local_8 + -1;
        }
      }
      *param_3 = local_8;
      *param_4 = local_c;
      return uVar11;
    }
    DataMemoryBarrier(2,1);
    if (local_28 == DAT_ffffff80089b8700) goto joined_r0xffffff8008173360;
    local_28 = 1;
    bVar2 = true;
    bVar1 = true;
    FUN_ffffff8008683b40(&DAT_ffffff80089b8704);
  } while( true );
}

