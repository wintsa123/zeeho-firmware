// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80083b5aa8
// address: 0xffffff80083b5aa8
// body: available
// range: 0xffffff80083b5aa8-0xffffff80083b5c5b inclusive
// range: 0xffffff80083b5c60-0xffffff80083b5d8b inclusive
// range: 0xffffff80083b5d90-0xffffff80083b5da3 inclusive
// range: 0xffffff80083b5da8-0xffffff80083b5dab inclusive
// range: 0xffffff80083b5db0-0xffffff80083b5e0b inclusive
// range: 0xffffff80083b5e10-0xffffff80083b5edb inclusive
// range: 0xffffff80083b5ee0-0xffffff80083b5f0b inclusive
// range: 0xffffff80083b5f10-0xffffff80083b5f3b inclusive
// range: 0xffffff80083b5f40-0xffffff80083b5f4b inclusive
// range: 0xffffff80083b5f50-0xffffff80083b5fdb inclusive
// range: 0xffffff80083b5fe0-0xffffff80083b5ff3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083b5aa8(long *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  byte bVar16;
  ulong uVar17;
  byte local_8;
  char local_7;
  byte local_6;
  char local_5;
  
  FUN_ffffff8008014090();
  lVar12 = param_1[0x1d];
  uVar1 = *(uint *)(param_1 + 0x29);
  iVar10 = *(int *)((long)param_1 + 0xa4);
  iVar2 = *(int *)(lVar12 + 0x138);
  lVar15 = *(long *)(*param_1 + 8);
  if (uVar1 == 0) {
    if (*(int *)(lVar12 + 0x44) == 2) {
      uVar8 = 0;
      bVar16 = 0;
      bVar5 = 0;
      iVar7 = 0;
      goto LAB_ffffff80083b5cd8;
    }
LAB_ffffff80083b5afc:
    bVar16 = 0;
    bVar5 = 0;
LAB_ffffff80083b5b04:
    iVar7 = 0;
    if ((*(int *)(lVar12 + 0x58) == 0) && (((bVar16 ^ 1) & uVar1 != 0) != 0)) {
      iVar7 = FUN_ffffff80083b1cf0(param_1,uVar1);
    }
  }
  else {
    bVar5 = FUN_ffffff80083af898(param_1,&local_8);
    if (bVar5 == 0) {
      if (*(int *)(lVar12 + 0x44) != 2) goto LAB_ffffff80083b5afc;
    }
    else {
      bVar16 = local_8 & 1;
      if (local_8 < 0x70) {
        bVar16 = 0;
      }
      if (*(int *)(lVar12 + 0x44) != 2) goto LAB_ffffff80083b5b04;
      if (*(long *)(lVar12 + 0x118) != 0) {
        uVar11 = *(byte *)(param_1[0x1e] + 7) + 8;
        if (0x60 < uVar11) {
          uVar11 = 0x60;
        }
        FUN_ffffff8008270300(*(long *)(lVar12 + 0x118),param_1[0x1e],uVar11);
        *(uint *)(lVar12 + 0x110) = uVar11;
      }
      if (bVar16 != 0) {
        uVar8 = (undefined4)param_1[0x29];
        bVar16 = 1;
        iVar7 = 0;
        goto LAB_ffffff80083b5cd8;
      }
    }
    bVar16 = 0;
    iVar7 = FUN_ffffff80083b1cf0(param_1,uVar1);
    uVar8 = (undefined4)param_1[0x29];
LAB_ffffff80083b5cd8:
    *(undefined4 *)(lVar12 + 0xec) = uVar8;
    *(undefined4 *)(lVar12 + 0x114) = *(undefined4 *)((long)param_1 + 0xd4);
    if ((*(long *)(param_1[0x1d] + 0x150) != 0) &&
       (lVar14 = *(long *)(*(long *)(param_1[0x1d] + 0x150) + 0xe0), lVar14 != 0)) {
      *(undefined4 *)(*(long *)(lVar12 + 0x150) + 0x114) = *(undefined4 *)(lVar14 + 0x14);
      cVar4 = FUN_ffffff80083b3050
                        (lVar12,0,*(undefined4 *)(lVar12 + 0x58),
                         *(undefined4 *)(*(long *)(lVar12 + 0x150) + 0x58));
      if (cVar4 != '\0') {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80083b5d28);
        (*pcVar3)();
      }
      return;
    }
  }
  if (*(long *)(lVar12 + 0x150) != 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80083b5dac);
    (*pcVar3)();
  }
  if ((bVar5 == 0) || (local_7 != '\x01')) {
    if (*(int *)(lVar12 + 0x58) == 0 && iVar7 != 0) {
LAB_ffffff80083b5b38:
      iVar6 = FUN_ffffff80083b1240(param_1);
      if (iVar6 != 0) {
        cVar4 = FUN_ffffff80083b3050(lVar12,iVar7,*(undefined4 *)(lVar12 + 0x58),0);
        if (cVar4 != '\0') {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80083b5e30);
          (*pcVar3)();
        }
        return;
      }
    }
    else {
      cVar4 = FUN_ffffff80083b3050(lVar12,iVar7,param_2,0);
      if (cVar4 == '\0') {
        return;
      }
      if (iVar7 != 0) goto LAB_ffffff80083b5b38;
    }
    if (uVar1 == 0) goto LAB_ffffff80083b5b48;
    uVar17 = (ulong)(uint)(iVar2 + iVar10 * iVar2);
    uVar8 = FUN_ffffff80083b1cf0(param_1,uVar1);
    if ((uVar1 >> 0x10 & 0xff) == 8) {
LAB_ffffff80083b5f10:
      if (-1 < (long)((param_1[0x13] - DAT_ffffff80089b6a80) + uVar17)) {
        FUN_ffffff80083b5190(param_1,0x1057,0);
        return;
      }
    }
    else if ((bVar5 & (bVar16 ^ 0xff) & 1) != 0) {
      switch(local_7) {
      case '\x02':
        if (local_6 == 4) {
          switch(local_5) {
          case '\x01':
          case '\x04':
          case '\x05':
          case '\x06':
          case '\a':
          case '\b':
          case '\t':
          case '\x14':
            if (-1 < (long)((param_1[0x13] - DAT_ffffff80089b6a80) + uVar17)) {
              FUN_ffffff80083b5190(param_1,0x1056,0);
              return;
            }
          }
        }
        break;
      case '\x05':
        bVar5 = *(byte *)(*param_1 + 0x131);
        if (((char)bVar5 < '\0') && (local_6 == 0x20)) {
          if ((local_5 == '\0') && ((*(byte *)param_1[0x17] & 0xfd) == 0x28)) {
            *(byte *)(*param_1 + 0x131) = bVar5 & 0x7f;
            if (-1 < (long)((param_1[0x13] - DAT_ffffff80089b6a80) + uVar17))
            goto LAB_ffffff80083b5b48;
          }
          else {
            uVar8 = 0xffffff87;
          }
        }
        else if (local_6 == 0x10) {
          uVar8 = 0xffffffac;
        }
        else if ((local_6 & 0xfb) == 0x20) {
          uVar8 = 0xffffff87;
        }
        break;
      case '\x06':
        bVar5 = *(byte *)(*param_1 + 0x130);
        if ((bVar5 & 1) == 0) goto LAB_ffffff80083b5f10;
        *(byte *)(*param_1 + 0x130) = bVar5 | 2;
        break;
      case '\v':
        if (local_6 == 0x10) {
          uVar8 = 0xffffffac;
        }
      }
    }
    if ((((uint)*(undefined8 *)(lVar12 + 0x48) >> 0x14 & 1) == 0) &&
       (iVar10 = FUN_ffffff8008277110(&DAT_ffffff8008a57d00,s_scsi_io_completion_ffffff80086f2110),
       iVar10 != 0)) {
      FUN_ffffff80083bde58(param_1,0,0x2003);
      if ((uVar1 >> 0x1b & 1) != 0) {
        FUN_ffffff80083be418(param_1);
      }
      FUN_ffffff80083be000(param_1);
    }
    uVar9 = FUN_ffffff800824af20(lVar12);
    cVar4 = FUN_ffffff80083b3050(lVar12,uVar8,uVar9,0);
  }
  else {
    if (((local_6 != 0) || (local_5 != '\x1d')) &&
       (((uint)*(undefined8 *)(lVar12 + 0x48) >> 0x14 & 1) == 0)) {
      FUN_ffffff80083be418(param_1);
    }
    cVar4 = FUN_ffffff80083b3050(lVar12,0,param_2,0);
  }
  if (cVar4 == '\0') {
    return;
  }
LAB_ffffff80083b5b48:
  if (*(long *)(lVar15 + 200) == 0) {
    FUN_ffffff80083b2fe0(param_1);
    lVar12 = param_1[0x1d];
    lVar14 = *param_1;
    uVar13 = FUN_ffffff8008683c10(*(undefined8 *)(lVar15 + 0x458));
    FUN_ffffff8008246ef0(lVar12);
    *(undefined8 *)(lVar12 + 0xe0) = 0;
    FUN_ffffff80083acc68(param_1);
    FUN_ffffff800824a0a0(lVar15,lVar12);
    FUN_ffffff8008684008(*(undefined8 *)(lVar15 + 0x458),uVar13);
    FUN_ffffff80083b2b88(lVar15);
    FUN_ffffff80083704c8(lVar14 + 400);
  }
  else {
    *(ulong *)(param_1[0x1d] + 0x48) = *(ulong *)(param_1[0x1d] + 0x48) & 0xfffffffffffeffff;
    FUN_ffffff80083b2f20(param_1);
    lVar12 = *param_1;
    uVar13 = *(undefined8 *)(param_1[0x1d] + 0x30);
    FUN_ffffff8008257620(param_1[0x1d]);
    FUN_ffffff8008256908(uVar13);
    FUN_ffffff80083704c8(lVar12 + 400);
  }
  return;
}

