// 功能：功能未能确认；可见将 0 写入 puVar5 偏移 0xd0 处的操作。
// rea decompile_all
// name: FUN_ffffff800815eb70
// address: 0xffffff800815eb70
// body: available
// range: 0xffffff800815eb70-0xffffff800815ed33 inclusive
// range: 0xffffff800815ed38-0xffffff800815effb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_ffffff800815eb70
          (undefined8 *param_1,code *param_2,code *param_3,uint param_4,long param_5,
          undefined8 param_6)

{
  undefined **ppuVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  if ((((param_4 & 0x4400000) == 0) && ((*(uint *)(param_1 + 1) >> 3 & 1) == 0)) &&
     (cVar3 = FUN_ffffff800802b418(0x15), cVar3 == '\0')) {
    return (undefined8 *)0xffffffffffffffff;
  }
  puVar5 = (undefined8 *)0x0;
LAB_ffffff800815ebe4:
  do {
    FUN_ffffff8008683b40(0xffffff8008ab5110);
    if (param_2 != (code *)0x0) {
      for (plVar6 = (long *)param_1[8];
          (plVar6 != (long *)0x0 && (puVar7 = plVar6 + -0x1c, puVar7 != (undefined8 *)0x0));
          plVar6 = (long *)*plVar6) {
        iVar4 = (*param_2)(puVar7,param_6);
        if (iVar4 != 0) {
          if (param_5 != plVar6[0x87]) {
            FUN_ffffff8008683fb8(0xffffff8008ab5110);
            if (puVar5 == (undefined8 *)0x0) {
              return (undefined8 *)0xfffffffffffffff0;
            }
            FUN_ffffff8008071a58(puVar5 + 0xe);
            FUN_ffffff800815dd08(puVar5);
            return (undefined8 *)0xfffffffffffffff0;
          }
          iVar4 = FUN_ffffff800815e830(puVar7);
          if (iVar4 != 0) {
            if (puVar5 == (undefined8 *)0x0) {
              return puVar7;
            }
            FUN_ffffff8008071a58(puVar5 + 0xe);
            FUN_ffffff800815dd08(puVar5);
            return puVar7;
          }
          goto LAB_ffffff800815ebe4;
        }
      }
    }
    if (puVar5 != (undefined8 *)0x0) {
      iVar4 = (*param_3)(puVar5,param_6);
      if (iVar4 != 0) {
        FUN_ffffff8008683fb8(0xffffff8008ab5110);
        FUN_ffffff8008071a58(puVar5 + 0xe);
        FUN_ffffff800815dd08(puVar5);
        return (undefined8 *)(long)iVar4;
      }
      puVar5[5] = param_1;
      FUN_ffffff8008278a58(puVar5 + 0x85,*param_1,0x20);
      puVar2 = PTR_DAT_ffffff80089e7188;
      PTR_DAT_ffffff80089e7188 = (undefined *)puVar5;
      *puVar5 = &PTR_DAT_ffffff80089e7180;
      puVar5[1] = puVar2;
      *(undefined8 **)puVar2 = puVar5;
      lVar8 = param_1[8];
      puVar5[0x1c] = lVar8;
      if (lVar8 != 0) {
        *(undefined8 **)(lVar8 + 8) = puVar5 + 0x1c;
      }
      param_1[8] = puVar5 + 0x1c;
      puVar5[0x1d] = param_1 + 8;
      FUN_ffffff8008683fb8(0xffffff8008ab5110);
      FUN_ffffff800817dca0(param_1);
      iVar4 = FUN_ffffff8008113d50(puVar5 + 0x97);
      if (iVar4 == 0) {
        return puVar5;
      }
      FUN_ffffff800815e500(puVar5);
      return (undefined8 *)(long)iVar4;
    }
    FUN_ffffff8008683fb8(0xffffff8008ab5110);
    puVar5 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1350,0x24280c0,0x700);
    if (puVar5 == (undefined8 *)0x0) {
LAB_ffffff800815ecc8:
      return (undefined8 *)&DAT_fffffffffffffff4;
    }
    puVar5[0x17] = puVar5 + 0x17;
    puVar5[0x18] = puVar5 + 0x17;
    puVar5[0xa3] = &DAT_ffffff80089cd650;
    lVar8 = 1;
    iVar4 = FUN_ffffff8008071bb0(puVar5 + 0x4f,s_sb_writers_ffffff8008797ff8,param_1 + 9);
    puVar7 = puVar5 + 0x61;
    while( true ) {
      if (iVar4 != 0) goto LAB_ffffff800815ecc0;
      if (lVar8 == 3) break;
      ppuVar1 = &PTR_PTR_ffffff80086a9368 + lVar8;
      lVar8 = lVar8 + 1;
      iVar4 = FUN_ffffff8008071bb0(puVar7,*ppuVar1,param_1 + 9);
      puVar7 = puVar7 + 0x12;
    }
    FUN_ffffff800806d8e8
              (puVar5 + 0x4c,s__s_>s_writers_wait_unfrozen_ffffff8008798008,0xffffff8008ab5150);
    puVar5[10] = (long)(int)(param_4 & 0xfbffffff);
    puVar5[0x1a] = &DAT_ffffff80089e01f0;
    if ((undefined *)puVar5[0xa3] != &DAT_ffffff80089cd650) {
      puVar5[0xb] = puVar5[0xb] | 4;
    }
    puVar5[0x16] = 0;
    puVar5[0x1c] = 0;
    puVar5[0x1d] = 0;
    FUN_ffffff8008071340(puVar5 + 199,s__s_>s_sync_lock_ffffff8008798028,0xffffff8008ab5150);
    puVar5[0xd1] = puVar5 + 0xd1;
    puVar5[0xd2] = puVar5 + 0xd1;
    *(undefined2 *)(puVar5 + 0xd0) = 0;
    *(undefined2 *)((long)puVar5 + 0x682) = 0;
    puVar5[0xd4] = puVar5 + 0xd4;
    puVar5[0xd5] = puVar5 + 0xd4;
    *(undefined2 *)(puVar5 + 0xd3) = 0;
    *(undefined2 *)((long)puVar5 + 0x69a) = 0;
    iVar4 = FUN_ffffff800812d798(puVar5 + 0xb0,1,0);
    if ((iVar4 != 0) || (iVar4 = FUN_ffffff800812d798(puVar5 + 0xc0,1,0), iVar4 != 0)) {
LAB_ffffff800815ecc0:
      FUN_ffffff800815dd08(puVar5);
      goto LAB_ffffff800815ecc8;
    }
    FUN_ffffff8008073440(puVar5 + 0xe,s__s_>s_umount_ffffff8008798038,0xffffff8008ab5150);
    FUN_ffffff8008681dc8(puVar5 + 0xe);
    *(undefined4 *)(puVar5 + 0x13) = 1;
    *(undefined4 *)((long)puVar5 + 0x9c) = 1;
    FUN_ffffff8008071340(puVar5 + 0x8e,s__s_>s_vfs_rename_mutex_ffffff8008798048,0xffffff8008ab5150)
    ;
    FUN_ffffff8008071340(puVar5 + 0x20,s__s_>s_dquot_dqio_mutex_ffffff8008798060,0xffffff8008ab5150)
    ;
    FUN_ffffff8008071340
              (puVar5 + 0x25,s__s_>s_dquot_dqonoff_mutex_ffffff8008798078,0xffffff8008ab5150);
    puVar5[6] = 0xffffff8008ab5150;
    puVar5[4] = 0x7fffffff;
    *(undefined4 *)(puVar5 + 0x8d) = 1000000000;
    *(undefined4 *)(puVar5 + 0x96) = 0xffffffff;
    puVar5[0x97] = FUN_ffffff800815def0;
    puVar5[0x98] = FUN_ffffff800815f6b0;
    *(undefined4 *)(puVar5 + 0x99) = 2;
    puVar5[0x9a] = 0x400;
    puVar5[0x9b] = 3;
  } while( true );
}

