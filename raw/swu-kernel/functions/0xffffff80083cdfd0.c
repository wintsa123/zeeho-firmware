// 功能：功能未能确认；函数体调用了 FUN_ffffff800830e120、FUN_ffffff800830e768。
// rea decompile_all
// name: FUN_ffffff80083cdfd0
// address: 0xffffff80083cdfd0
// body: available
// range: 0xffffff80083cdfd0-0xffffff80083ce0a3 inclusive
// range: 0xffffff80083ce0a8-0xffffff80083ce15b inclusive
// range: 0xffffff80083ce160-0xffffff80083ce1fb inclusive
// range: 0xffffff80083ce200-0xffffff80083ce21b inclusive
// range: 0xffffff80083ce220-0xffffff80083ce2c3 inclusive
// range: 0xffffff80083ce2c8-0xffffff80083ce31b inclusive
// range: 0xffffff80083ce320-0xffffff80083ce33b inclusive
// range: 0xffffff80083ce340-0xffffff80083ce34b inclusive
// range: 0xffffff80083ce350-0xffffff80083ce35b inclusive
// range: 0xffffff80083ce360-0xffffff80083ce36b inclusive
// range: 0xffffff80083ce370-0xffffff80083ce41f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083cdfd0(long param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  FUN_ffffff8008014090();
  if (*(ulong *)(param_1 + 0x1a8) == (ulong)param_2) {
    return 0;
  }
  if (*(char *)(param_1 + 0x1a0) != '\0') {
    uVar2 = FUN_ffffff800830e120(*(undefined8 *)(param_1 + 0x178),param_2 * 2000000);
    uVar3 = *(undefined8 *)(param_1 + 0x178);
    FUN_ffffff800830e768(uVar3);
    FUN_ffffff8008310450(uVar3);
    iVar1 = FUN_ffffff80083113b8(*(undefined8 *)(param_1 + 0x178),uVar2);
    if (iVar1 != 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087c2ea8,s_aw_host_set_mdclk_ffffff80086f30b0,uVar2,param_2 * 2);
    }
    uVar2 = *(undefined8 *)(param_1 + 0x178);
    iVar1 = FUN_ffffff800830e0c8(uVar2);
    if (iVar1 == 0) {
      iVar1 = FUN_ffffff800830eaa0(uVar2);
      if (iVar1 == 0) {
        uVar2 = FUN_ffffff800830e120(*(undefined8 *)(param_1 + 0x180),param_3 * 1000000);
        uVar3 = *(undefined8 *)(param_1 + 0x180);
        FUN_ffffff800830e768(uVar3);
        FUN_ffffff8008310450(uVar3);
        iVar1 = FUN_ffffff80083113b8(*(undefined8 *)(param_1 + 0x180),uVar2);
        if (iVar1 != 0) {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087c2ef8,s_aw_host_set_mcclk_ffffff80086f30c8,uVar2,param_3);
        }
        uVar2 = *(undefined8 *)(param_1 + 0x180);
        iVar1 = FUN_ffffff800830e0c8(uVar2);
        if (iVar1 == 0) {
          iVar1 = FUN_ffffff800830eaa0(uVar2);
          if (iVar1 == 0) {
            *(ulong *)(param_1 + 0x1a8) = (ulong)param_2;
            uVar2 = FUN_ffffff800830ed78(*(undefined8 *)(param_1 + 0x178));
            uVar3 = FUN_ffffff800830ed78(*(undefined8 *)(param_1 + 0x180));
            FUN_ffffff80080fcfec(&DAT_ffffff80087c3048,uVar2,uVar3);
            return 0;
          }
          FUN_ffffff8008310450(uVar2);
        }
        FUN_ffffff80080fcfec(&DAT_ffffff80087c2f78,s_aw_host_set_mcclk_ffffff80086f30c8);
        FUN_ffffff80080fcfec(&DAT_ffffff80087c3018,s_aw_host_set_clk_ffffff80086f30e0);
        return iVar1;
      }
      FUN_ffffff8008310450(uVar2);
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087c2f40,s_aw_host_set_mdclk_ffffff80086f30b0);
    FUN_ffffff80080fcfec(&DAT_ffffff80087c2fe8,s_aw_host_set_clk_ffffff80086f30e0);
    return iVar1;
  }
  FUN_ffffff800830ed78(*(undefined8 *)(param_1 + 0x170));
  iVar1 = FUN_ffffff8008310b98(*(undefined8 *)(param_1 + 0x178),*(undefined8 *)(param_1 + 0x170));
  if (iVar1 == 0) {
    uVar2 = FUN_ffffff800830e120
                      (*(undefined8 *)(param_1 + 0x178),*(int *)(param_1 + 0x198) * 1000000);
    FUN_ffffff80080fcfec(&DAT_ffffff80087c2dc0,uVar2);
    iVar1 = FUN_ffffff80083113b8(*(undefined8 *)(param_1 + 0x178),uVar2);
    if (iVar1 == 0) {
      uVar2 = *(undefined8 *)(param_1 + 0x178);
      iVar1 = FUN_ffffff800830e0c8(uVar2);
      if (iVar1 == 0) {
        iVar1 = FUN_ffffff800830eaa0(uVar2);
        if (iVar1 == 0) {
          iVar1 = FUN_ffffff8008310b98
                            (*(undefined8 *)(param_1 + 0x180),*(undefined8 *)(param_1 + 0x170));
          if (iVar1 == 0) {
            uVar2 = FUN_ffffff800830e120
                              (*(undefined8 *)(param_1 + 0x180),*(int *)(param_1 + 0x19c) * 1000000)
            ;
            iVar1 = FUN_ffffff80083113b8(*(undefined8 *)(param_1 + 0x178),uVar2);
            if (iVar1 == 0) {
              uVar2 = *(undefined8 *)(param_1 + 0x180);
              iVar1 = FUN_ffffff800830e0c8(uVar2);
              if (iVar1 == 0) {
                iVar1 = FUN_ffffff800830eaa0(uVar2);
                if (iVar1 == 0) {
                  *(ulong *)(param_1 + 0x1a8) = (ulong)*(uint *)(param_1 + 0x198);
                  return 0;
                }
                FUN_ffffff8008310450(uVar2);
              }
              FUN_ffffff80080fcfec(&DAT_ffffff80087c2f78,s_aw_host_clk_init_ffffff80086f3098);
            }
            else {
              FUN_ffffff80080fcfec(&DAT_ffffff80087c2e68,s_aw_host_clk_init_ffffff80086f3098,uVar2);
            }
          }
          else {
            FUN_ffffff80080fcfec(&DAT_ffffff80087c2e18,s_aw_host_clk_init_ffffff80086f3098);
          }
          goto LAB_ffffff80083ce130;
        }
        FUN_ffffff8008310450(uVar2);
      }
      FUN_ffffff80080fcfec(&DAT_ffffff80087c2f40,s_aw_host_clk_init_ffffff80086f3098);
    }
    else {
      FUN_ffffff80080fcfec(&DAT_ffffff80087c2de0,s_aw_host_clk_init_ffffff80086f3098,uVar2);
    }
  }
  else {
    FUN_ffffff80080fcfec(&DAT_ffffff80087c2d80,s_aw_host_clk_init_ffffff80086f3098);
  }
LAB_ffffff80083ce130:
  FUN_ffffff80080fcfec(&DAT_ffffff80087c2fb8,s_aw_host_set_clk_ffffff80086f30e0);
  return iVar1;
}

