// 功能：功能未能确认；函数体调用了 FUN_ffffff80080fcfec、FUN_ffffff800827cc18。
// rea decompile_all
// name: FUN_ffffff8008331158
// address: 0xffffff8008331158
// body: available
// range: 0xffffff8008331158-0xffffff800833123b inclusive
// range: 0xffffff8008331240-0xffffff80083312d3 inclusive
// range: 0xffffff80083312d8-0xffffff80083313c3 inclusive
// range: 0xffffff80083313c8-0xffffff80083313eb inclusive
// range: 0xffffff80083313f0-0xffffff80083313fb inclusive
// range: 0xffffff8008331400-0xffffff800833142f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_ffffff8008331158(long param_1,uint param_2,long param_3,long param_4,long param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  undefined *puVar6;
  undefined1 auStack_40 [64];
  
  FUN_ffffff8008014090();
  iVar3 = (*(uint *)(param_1 + 0x30) | *(int *)(param_1 + 0x2c) << 0x14) + param_2;
  if (*(uint *)(param_1 + 0x34) <= param_2) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087b3a10,*(undefined8 *)(param_1 + 0x20),param_2);
    return (long *)0xffffffffffffffea;
  }
  if (*(short *)(param_1 + 0x38) == 4) {
    puVar6 = *(undefined **)(param_1 + 0x20);
    uVar2 = param_2 + *(int *)(param_1 + 0x28);
    if (*(short *)(param_1 + 0x3a) == 2) {
      puVar6 = &DAT_ffffff800879b048;
    }
    FUN_ffffff800827cc18
              (auStack_40,s__s_c_x_ffffff80087b3a48,puVar6,
               s_pqrstuvwxyzabcde_ffffff80086e78e0[(int)(uVar2 >> 4 & 0xf)],uVar2 & 0xf);
  }
  else {
    if ((((param_3 == 0) || (*(long **)(param_3 + 0x88) == (long *)0x0)) ||
        (lVar4 = **(long **)(param_3 + 0x88), lVar4 == 0)) ||
       (iVar1 = FUN_ffffff8008270830(lVar4,s_usb_serial_ffffff80087b3a50), iVar1 != 0)) {
      FUN_ffffff800832ff60(param_1,param_2,auStack_40);
      uVar2 = (uint)*(undefined8 *)(param_1 + 0x68);
      goto joined_r0xffffff8008331258;
    }
    lVar4 = *(long *)(param_3 + 0x50);
    if (lVar4 == 0) {
      lVar4 = *(long *)(param_3 + 0x10);
    }
    FUN_ffffff8008278568(auStack_40,lVar4);
  }
  uVar2 = (uint)*(undefined8 *)(param_1 + 0x68);
joined_r0xffffff8008331258:
  if ((uVar2 >> 6 & 1) == 0) {
    iVar1 = FUN_ffffff80083310a0(param_1 + 8,param_1 + 0x10,iVar3,param_2,1);
    if (iVar1 == 0) {
      plVar5 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x2b0);
      lVar4 = _DAT_ffffff8008acd340;
      if (plVar5 == (long *)0x0) {
        FUN_ffffff80083704c8();
        iVar3 = -0xc;
      }
      else {
        plVar5[0x52] = (long)FUN_ffffff800832f7a8;
        plVar5[0x50] = lVar4;
        *plVar5 = param_3;
        *(int *)(plVar5 + 0x48) = iVar3;
        FUN_ffffff80083701e0(plVar5,s__02i__02i___s____s_ffffff80087de168 + 0x10,auStack_40);
        plVar5[0x14] = param_4;
        plVar5[0x51] = param_5;
        iVar3 = FUN_ffffff8008372390(plVar5);
        if (iVar3 == 0) {
          return plVar5;
        }
        FUN_ffffff80083704c8(plVar5);
      }
      FUN_ffffff80081607c0(*(undefined8 *)(*(long *)(param_1 + 8) + (ulong)param_2 * 8));
      *(undefined8 *)(*(long *)(param_1 + 8) + (ulong)param_2 * 8) = 0;
      return (long *)(long)iVar3;
    }
    FUN_ffffff80083704c8(0);
    plVar5 = (long *)(long)iVar1;
  }
  else {
    plVar5 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x2b0);
    lVar4 = _DAT_ffffff8008acd340;
    if (plVar5 == (long *)0x0) {
      FUN_ffffff80083704c8();
      return (long *)&DAT_fffffffffffffff4;
    }
    plVar5[0x52] = (long)FUN_ffffff800832f7a8;
    plVar5[0x50] = lVar4;
    *plVar5 = param_3;
    *(int *)(plVar5 + 0x48) = iVar3;
    FUN_ffffff80083701e0(plVar5,s__02i__02i___s____s_ffffff80087de168 + 0x10,auStack_40);
    plVar5[0x14] = param_4;
    plVar5[0x51] = param_5;
    iVar3 = FUN_ffffff8008372390(plVar5);
    if (iVar3 != 0) {
      FUN_ffffff80083704c8(plVar5);
      plVar5 = (long *)(long)iVar3;
    }
  }
  return plVar5;
}

