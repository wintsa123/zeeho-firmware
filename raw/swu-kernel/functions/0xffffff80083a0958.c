// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270600、FUN_ffffff800839dd38。
// rea decompile_all
// name: FUN_ffffff80083a0958
// address: 0xffffff80083a0958
// body: available
// range: 0xffffff80083a0958-0xffffff80083a0b6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff80083a0958(long param_1,undefined1 *param_2,undefined8 param_3,undefined1 param_4)

{
  bool bVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  undefined4 local_604;
  int local_600;
  undefined1 auStack_5fc [508];
  char local_400 [8];
  char acStack_3f8 [8];
  char local_3f0 [1008];
  
  FUN_ffffff8008014090();
  FUN_ffffff8008270600(&local_600,0,0x200);
  local_604 = 0;
  uVar3 = FUN_ffffff800839dd38(0);
  cVar2 = FUN_ffffff800839e338(param_2 + 1,param_1 + 0x800,&local_604,*param_2,param_4);
  iVar5 = local_604;
  if (cVar2 == '\0') {
    FUN_ffffff80080fcfec(&DAT_ffffff80087bc010,s_cfcp_transmission_write_ffffff80086ec958,0x56);
    uVar6 = 0xffffffffffffffea;
  }
  else {
    local_600 = local_604;
    lVar8 = (long)local_604;
    FUN_ffffff8008270300(auStack_5fc,param_1 + 0x800,lVar8);
    if (_DAT_ffffff8008ad02fc != 0) {
      FUN_ffffff8008270600(local_400,0,0x400);
      if ((long)iVar5 * 3 + 0x1dU < 0x401) {
        local_400[0] = s_enqueue_app_data_ffffff80087bc040[0];
        local_400[1] = s_enqueue_app_data_ffffff80087bc040[1];
        local_400[2] = s_enqueue_app_data_ffffff80087bc040[2];
        local_400[3] = s_enqueue_app_data_ffffff80087bc040[3];
        local_400[4] = s_enqueue_app_data_ffffff80087bc040[4];
        local_400[5] = s_enqueue_app_data_ffffff80087bc040[5];
        local_400[6] = s_enqueue_app_data_ffffff80087bc040[6];
        local_400[7] = s_enqueue_app_data_ffffff80087bc040[7];
        acStack_3f8[0] = s_enqueue_app_data_ffffff80087bc040[8];
        acStack_3f8[1] = s_enqueue_app_data_ffffff80087bc040[9];
        acStack_3f8[2] = s_enqueue_app_data_ffffff80087bc040[10];
        acStack_3f8[3] = s_enqueue_app_data_ffffff80087bc040[0xb];
        acStack_3f8[4] = s_enqueue_app_data_ffffff80087bc040[0xc];
        acStack_3f8[5] = s_enqueue_app_data_ffffff80087bc040[0xd];
        acStack_3f8[6] = s_enqueue_app_data_ffffff80087bc040[0xe];
        acStack_3f8[7] = s_enqueue_app_data_ffffff80087bc040[0xf];
        local_3f0[0] = s_lowmem_reserve____ffffff8008792d98[0x10];
        local_3f0[1] = s_lowmem_reserve____ffffff8008792d98[0x11];
        if (lVar8 != -4) {
          iVar5 = 0x11;
          uVar7 = 1;
          do {
            iVar4 = FUN_ffffff800827cc18
                              (local_400 + iVar5,s__02x_ffffff80087a3bb8,auStack_5fc[uVar7 - 5]);
            iVar5 = iVar5 + iVar4;
            bVar1 = uVar7 < (long)local_604 + 4U;
            uVar7 = uVar7 + 1;
          } while (bVar1);
        }
        FUN_ffffff80080fcfec(&DAT_ffffff80087bb2c8,local_400);
      }
      else {
        FUN_ffffff80080fcfec(&DAT_ffffff80087bb7c0);
      }
    }
    iVar5 = FUN_ffffff800839ebd8(param_1,param_1 + 0x1498,&local_600,local_604 + 4);
    if (iVar5 < 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087bc058,s_cfcp_transmission_write_ffffff80086ec958,0x65);
      uVar6 = 0xffffffffffffffea;
    }
    else {
      cVar2 = FUN_ffffff800839dde0(auStack_5fc[uVar3]);
      if ((cVar2 != '\0') && (DAT_ffffff8008a4b204 != 0)) {
        FUN_ffffff800839f780(param_1 + 0x1408,&local_600,local_604 + 4);
      }
      uVar6 = 0;
    }
  }
  return uVar6;
}

