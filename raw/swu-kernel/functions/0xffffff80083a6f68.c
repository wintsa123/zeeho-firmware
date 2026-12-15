// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80083a6f68
// address: 0xffffff80083a6f68
// body: available
// range: 0xffffff80083a6f68-0xffffff80083a716b inclusive
// range: 0xffffff80083a7188-0xffffff80083a71a3 inclusive
// range: 0xffffff80083a71a8-0xffffff80083a71eb inclusive
// range: 0xffffff80083a71f0-0xffffff80083a7203 inclusive
// range: 0xffffff80083a7208-0xffffff80083a723b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_ffffff80083a6f68(undefined8 *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  uint uVar3;
  code *pcVar4;
  char cVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  int iVar13;
  undefined8 local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  puVar12 = (undefined8 *)param_1[5];
  uVar10 = 0x101;
  if (puVar12 == (undefined8 *)0x0) {
    uVar10 = 0x150;
  }
  if (((((param_1[6] == 0) || (lVar6 = param_1[2], lVar6 == 0)) || (*(long *)(lVar6 + 0x10) == 0))
      || ((*(long *)(lVar6 + 0x18) == 0 || (*(long *)(lVar6 + 0x20) == 0)))) ||
     ((*(long *)(lVar6 + 0x38) == 0 ||
      ((*(long *)(lVar6 + 0x48) == 0 || (*(long *)(lVar6 + 0x58) == 0)))))) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80083a716c);
    (*pcVar4)();
  }
  cVar5 = FUN_ffffff80080abf30(param_1[1]);
  if (cVar5 == '\0') {
    return (undefined8 *)0xfffffffffffffffe;
  }
  puVar7 = (undefined8 *)FUN_ffffff8008150d68(uVar10,0x24080c0);
  if (puVar7 == (undefined8 *)0x0) {
    puVar12 = (undefined8 *)&DAT_fffffffffffffff4;
  }
  else {
    puVar2 = puVar7 + 0x13;
    uVar11 = param_1[6];
    puVar7[4] = param_1[2];
    uVar10 = *param_1;
    puVar7[0x11] = uVar11;
    uVar11 = param_1[3];
    puVar7[0xc] = uVar10;
    uVar10 = param_1[1];
    *puVar7 = uVar11;
    puVar7[0xe] = uVar10;
    FUN_ffffff800806d8e8(puVar2,s__dmabuf_>poll_ffffff80087be518,&DAT_ffffff8008ad0da8);
    puVar7[0x19] = puVar2;
    puVar7[0x1a] = 0;
    puVar7[0x1e] = puVar2;
    puVar7[0x1f] = 0;
    if (puVar12 == (undefined8 *)0x0) {
      puVar12 = puVar7 + 0x20;
      FUN_ffffff8008071340(puVar12,PTR_DAT_ffffff8008a54c38,&PTR_PTR_ffffff8008a54c30);
      puVar7[0x28] = 0;
      puVar7[0x25] = 0;
      *(undefined4 *)(puVar7 + 0x26) = 0;
      puVar7[0x27] = 0;
      puVar7[0x29] = 0;
    }
    lVar6 = _DAT_ffffff8008ad0da8;
    puVar7[0x12] = puVar12;
    uVar3 = *(uint *)(param_1 + 4);
    uVar8 = FUN_ffffff8008188c90(*(undefined8 *)(lVar6 + 8));
    if (uVar8 < 0xfffffffffffff001) {
      *(undefined8 *)(uVar8 + 0x48) = *puVar7;
      FUN_ffffff80081610b8(uVar8,*puVar7);
      local_8 = FUN_ffffff8008176a78
                          (*(undefined8 *)(_DAT_ffffff8008ad0da8 + 8),&DAT_ffffff80086f0670);
      if (local_8 == 0) {
        uVar9 = 0xfffffffffffffff4;
      }
      else {
        local_10 = FUN_ffffff800817e378(_DAT_ffffff8008ad0da8);
        FUN_ffffff8008175dd8(local_8,uVar8);
        uVar9 = FUN_ffffff800815da90
                          (&local_10,uVar3 + 1 & 3 | uVar3 & 0x4000000 | 4,&DAT_ffffff80086f0580);
        if (uVar9 < 0xfffffffffffff001) {
          *(uint *)(uVar9 + 0x40) = uVar3 & 0x803;
          *(undefined8 **)(uVar9 + 200) = puVar7;
          puVar7[1] = uVar9;
          FUN_ffffff8008071340(puVar7 + 5,s__dmabuf_>lock_ffffff80087be528,&DAT_ffffff8008ad0db0);
          puVar7[2] = puVar7 + 2;
          puVar7[3] = puVar7 + 2;
          FUN_ffffff8008681820(0xffffff8008ad0dc0);
          lVar6 = (long)_DAT_ffffff8008ad0db0;
          plVar1 = (long *)((long)_DAT_ffffff8008ad0db0 + 8);
          _DAT_ffffff8008ad0db0 = puVar7 + 0xf;
          *plVar1 = (long)(puVar7 + 0xf);
          puVar7[0xf] = lVar6;
          puVar7[0x10] = &DAT_ffffff8008ad0db0;
          FUN_ffffff8008681908(0xffffff8008ad0dc0);
          return puVar7;
        }
        FUN_ffffff8008166990(&local_10);
      }
      iVar13 = (int)uVar9;
      FUN_ffffff8008179be0(uVar8);
    }
    else {
      iVar13 = (int)uVar8;
    }
    puVar12 = (undefined8 *)(long)iVar13;
    FUN_ffffff8008151e68(puVar7);
  }
  FUN_ffffff80080ac0f8(param_1[1]);
  return puVar12;
}

