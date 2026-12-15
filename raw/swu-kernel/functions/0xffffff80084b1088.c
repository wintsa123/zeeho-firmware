// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80084b1088
// address: 0xffffff80084b1088
// body: available
// range: 0xffffff80084b1088-0xffffff80084b12db inclusive
// range: 0xffffff80084b12e0-0xffffff80084b12eb inclusive
// range: 0xffffff80084b12f0-0xffffff80084b12fb inclusive
// range: 0xffffff80084b1300-0xffffff80084b134b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80084b1088(long param_1,int param_2,long param_3,long param_4)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  char *pcVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  
  lVar9 = (long)param_2;
  FUN_ffffff8008014090();
  if (param_2 == 0) {
    pcVar7 = s_Playback_ffffff80087e0238;
  }
  else {
    pcVar7 = s_Capture_ffffff80087e0230;
  }
  iVar4 = FUN_ffffff800827cb48
                    (param_3,param_4,s___s____s__ffffff80087e02e8,**(undefined8 **)(param_1 + 0x10),
                     pcVar7);
  lVar8 = (long)iVar4;
  uVar2 = *(uint *)(param_1 + lVar9 * 0x2a0 + 0x354);
  if (uVar2 < 10) {
    pcVar7 = (&PTR_s__stop_interrupts_ffffff80088308f5_3_ffffff80086ff130)[uVar2];
  }
  else {
    pcVar7 = s_unknown_ffffff8008796240;
  }
  iVar4 = FUN_ffffff800827cb48(param_3 + lVar8,param_4 - lVar8,s_State___s_ffffff80087e02f8,pcVar7);
  lVar8 = lVar8 + iVar4;
  if (3 < *(int *)(param_1 + lVar9 * 0x2a0 + 0x354) - 2U) goto LAB_ffffff80084b1194;
  lVar1 = param_1 + lVar9 * 0x2a0 + 0xf0;
  uVar2 = *(uint *)(lVar1 + 0x24);
  if (uVar2 == 0) {
    uVar2 = *(uint *)(lVar1 + 0x28);
    iVar6 = 0;
    iVar4 = 0x20;
    if (uVar2 != 0) goto LAB_ffffff80084b131c;
  }
  else {
    iVar4 = 0;
LAB_ffffff80084b131c:
    uVar3 = ((ulong)uVar2 & 0xaaaaaaaaaaaaaaaa) >> 1 | ((ulong)uVar2 & 0x5555555555555555) << 1;
    uVar3 = (uVar3 & 0xcccccccccccccccc) >> 2 | (uVar3 & 0x3333333333333333) << 2;
    uVar3 = (uVar3 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar3 = (uVar3 & 0xff00ff00ff00ff00) >> 8 | (uVar3 & 0xff00ff00ff00ff) << 8;
    iVar6 = iVar4 + (int)LZCOUNT((uVar3 >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10) << 0x20);
  }
  uVar5 = FUN_ffffff80084903e0(iVar6);
  iVar4 = FUN_ffffff800827cb48
                    (param_3 + lVar8,param_4 - lVar8,
                     s_Hardware_Params__Format____s__Ch_ffffff80087e0308,uVar5,
                     *(undefined4 *)(lVar1 + 0x11c),*(undefined4 *)(lVar1 + 0x128));
  lVar8 = lVar8 + iVar4;
LAB_ffffff80084b1194:
  iVar4 = FUN_ffffff800827cb48(param_3 + lVar8,param_4 - lVar8,s_Backends__ffffff80087e0340);
  lVar9 = lVar9 * 0x2a0;
  lVar8 = lVar8 + iVar4;
  lVar1 = param_1 + lVar9 + 0xc0;
  if (lVar1 == *(long *)(param_1 + lVar9 + 0xc0)) {
    iVar4 = FUN_ffffff800827cb48
                      (param_3 + lVar8,param_4 - lVar8,s_No_active_DSP_links_ffffff80087e0350);
    lVar8 = lVar8 + iVar4;
  }
  else {
    for (plVar10 = *(long **)(param_1 + lVar9 + 0xc0); (long *)lVar1 != plVar10;
        plVar10 = (long *)*plVar10) {
      lVar11 = plVar10[-3];
      iVar4 = FUN_ffffff800827cb48
                        (param_3 + lVar8,param_4 - lVar8,
                         s__2i____15s____s____s_ffffff80087ddaa0 + 0x10,
                         **(undefined8 **)(lVar11 + 0x10));
      lVar8 = lVar8 + iVar4;
      pcVar7 = s_unknown_ffffff8008796240;
      uVar2 = *(uint *)(lVar11 + lVar9 + 0x354);
      if (uVar2 < 10) {
        pcVar7 = (&PTR_s__stop_interrupts_ffffff80088308f5_3_ffffff80086ff130)[uVar2];
      }
      iVar4 = FUN_ffffff800827cb48
                        (param_3 + lVar8,param_4 - lVar8,s_State___s_ffffff80087e0368,pcVar7);
      lVar8 = lVar8 + iVar4;
      iVar4 = 0;
      if (*(int *)(lVar11 + lVar9 + 0x354) - 2U < 4) {
        uVar2 = *(uint *)((long)plVar10 + 0x44);
        if (uVar2 == 0) {
          uVar2 = *(uint *)(plVar10 + 9);
          iVar6 = 0x20;
          if (uVar2 != 0) goto LAB_ffffff80084b1304;
        }
        else {
          iVar6 = 0;
LAB_ffffff80084b1304:
          uVar3 = ((ulong)uVar2 & 0xaaaaaaaaaaaaaaaa) >> 1 |
                  ((ulong)uVar2 & 0x5555555555555555) << 1;
          uVar3 = (uVar3 & 0xcccccccccccccccc) >> 2 | (uVar3 & 0x3333333333333333) << 2;
          uVar3 = (uVar3 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar3 = (uVar3 & 0xff00ff00ff00ff00) >> 8 | (uVar3 & 0xff00ff00ff00ff) << 8;
          iVar4 = iVar6 + (int)LZCOUNT((uVar3 >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10) << 0x20);
        }
        uVar5 = FUN_ffffff80084903e0(iVar4);
        iVar4 = FUN_ffffff800827cb48
                          (param_3 + lVar8,param_4 - lVar8,
                           s_Hardware_Params__Format____s__Ch_ffffff80087e0378,uVar5,
                           *(undefined4 *)((long)plVar10 + 0x13c),*(undefined4 *)(plVar10 + 0x29));
        lVar8 = lVar8 + iVar4;
      }
    }
  }
  return lVar8;
}

