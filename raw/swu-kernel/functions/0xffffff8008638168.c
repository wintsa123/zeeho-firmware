// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008638168
// address: 0xffffff8008638168
// body: available
// range: 0xffffff8008638168-0xffffff80086381eb inclusive
// range: 0xffffff80086381f0-0xffffff8008638213 inclusive
// range: 0xffffff8008638218-0xffffff80086382a7 inclusive
// range: 0xffffff80086382c0-0xffffff80086383c3 inclusive
// range: 0xffffff80086383c8-0xffffff8008638403 inclusive
// range: 0xffffff8008638408-0xffffff800863844b inclusive
// range: 0xffffff8008638450-0xffffff800863848b inclusive
// range: 0xffffff8008638490-0xffffff800863849b inclusive
// range: 0xffffff80086384a0-0xffffff80086384c3 inclusive
// range: 0xffffff80086384c8-0xffffff800863856b inclusive
// range: 0xffffff8008638570-0xffffff800863858b inclusive
// range: 0xffffff8008638590-0xffffff80086385f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008638168(undefined *param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined8 *puVar4;
  long lVar5;
  code *pcVar6;
  char cVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  
  puVar1 = param_1 + 0x14;
  FUN_ffffff8008014090();
  cVar7 = FUN_ffffff8008635f00(puVar1);
  lVar5 = DAT_ffffff8008a789d0;
  if (cVar7 == '\0') {
    FUN_ffffff8008151e68(param_1);
    return 0xffffffea;
  }
  if (param_2 == 1) {
    _DAT_ffffff8008adccd0 = 0;
  }
  switch(*(undefined4 *)(DAT_ffffff8008a789d0 + 0x14)) {
  case 0:
    if (((puVar1 != (undefined *)0x0) && (param_1[0x14] == '0')) && (param_1[0x15] == '0')) {
      if (DAT_ffffff8008a789d0 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800863856c);
        (*pcVar6)();
      }
      FUN_ffffff8008635258(0,param_1);
      PTR_s_not_create_tracefs__set_event__e_ffffff8008790989_7_ffffff8008a78a18 = param_1;
      goto LAB_ffffff8008638290;
    }
    break;
  case 1:
    cVar7 = FUN_ffffff8008635de8(puVar1);
    if (cVar7 == '\0') {
LAB_ffffff8008638490:
      FUN_ffffff8008635b90();
      uVar14 = 0xffffff8e;
      goto LAB_ffffff80086383e4;
    }
    cVar7 = FUN_ffffff8008635138(param_1);
    if (cVar7 == '\0') {
      uVar14 = 0xffffffea;
      FUN_ffffff80080fcfec(&DAT_ffffff80087edd00,param_1[0x14],param_1[0x15]);
      FUN_ffffff8008637090(param_1);
      uVar11 = 1;
    }
    else {
      if (*(char *)(lVar5 + 0x24) == '\0') {
LAB_ffffff8008638280:
        FUN_ffffff8008635258(0,param_1);
        goto LAB_ffffff8008638290;
      }
      lVar10 = FUN_ffffff8008637510(param_1,_DAT_ffffff8008adccc8);
      if (lVar10 != 0) {
        FUN_ffffff8008151e68(param_1);
        FUN_ffffff8008635258(0,lVar10);
        cVar7 = *(char *)(lVar5 + 0x24);
        goto joined_r0xffffff8008638318;
      }
      uVar14 = 0xffffffea;
      uVar11 = 1;
    }
    goto LAB_ffffff80086383e0;
  case 2:
    if (((puVar1 == (undefined *)0x0) || (param_1[0x14] != '0')) || (param_1[0x15] != '0')) {
      cVar7 = FUN_ffffff8008635de8(puVar1);
      if (cVar7 != '\0') {
        cVar7 = FUN_ffffff8008635138(param_1);
        if (cVar7 == '\0') {
LAB_ffffff80086385d0:
          uVar14 = 0xffffffea;
          FUN_ffffff80080fcfec(&DAT_ffffff80087edd00,param_1[0x14],param_1[0x15]);
          FUN_ffffff8008637090(param_1);
          uVar11 = 0;
          goto LAB_ffffff80086383e0;
        }
        lVar10 = FUN_ffffff800862fa00(*(undefined4 *)(lVar5 + 0x10));
        if (lVar10 == 0) {
LAB_ffffff8008638590:
          uVar14 = 0xffffffed;
          uVar11 = 0;
          goto LAB_ffffff80086383e0;
        }
        if (*(char *)(lVar5 + 0x24) != '\0') {
          lVar12 = FUN_ffffff8008637510(param_1,_DAT_ffffff8008adccc8);
          if (lVar12 == 0) goto LAB_ffffff8008638440;
          lVar13 = *(long *)(lVar10 + 0x118);
          *(undefined **)(lVar10 + 0x118) = param_1;
          if (lVar13 != 0) {
            FUN_ffffff800808c418(lVar13,0);
          }
          FUN_ffffff8008635258(0,lVar12);
LAB_ffffff8008638290:
          cVar7 = *(char *)(lVar5 + 0x24);
joined_r0xffffff8008638318:
          if ((cVar7 == '\0') && (param_1 != _DAT_ffffff8008adccc8)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80086382a8);
            (*pcVar6)();
          }
          uVar2 = *(undefined4 *)(lVar5 + 0x14);
          iVar8 = FUN_ffffff80084f3220();
          puVar4 = DAT_ffffff8008a78860;
          if (iVar8 == 0) {
            FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_wireless_reg_c_ffffff80087edb80,0x6aa);
            FUN_ffffff8008271810();
            puVar4 = DAT_ffffff8008a78860;
          }
          for (; (undefined8 **)puVar4 != &DAT_ffffff8008a78860; puVar4 = (undefined8 *)*puVar4) {
            FUN_ffffff8008636228(puVar4 + 0x53,uVar2);
          }
          FUN_ffffff800803d440(4,DAT_ffffff80089bd918,&DAT_ffffff8008a78ac0,15000);
          puVar1 = _DAT_ffffff8008adccc8;
          if ((((_DAT_ffffff8008adccc8 != (undefined *)0xffffffffffffffec) &&
               (_DAT_ffffff8008adccc8[0x14] == '9')) && (_DAT_ffffff8008adccc8[0x15] == '8')) &&
             (*(int *)(DAT_ffffff8008a789d0 + 0x14) == 3)) {
            FUN_ffffff800862f930(*(undefined4 *)(DAT_ffffff8008a789d0 + 0x10));
          }
          FUN_ffffff8008637090(puVar1);
          FUN_ffffff8008658b28(0x24,lVar5);
          FUN_ffffff8008635b90();
          return 0;
        }
        if (*(long *)(lVar10 + 0x118) == 0) {
          uVar9 = FUN_ffffff80086353f0(param_1);
          if (uVar9 < 0xfffffffffffff001) {
            *(ulong *)(lVar10 + 0x118) = uVar9;
            goto LAB_ffffff8008638280;
          }
          uVar14 = uVar9 & 0xffffffff;
          if ((int)uVar9 == 0) goto LAB_ffffff8008638290;
          if ((int)uVar9 != -0x72) {
            uVar11 = 0;
            goto LAB_ffffff80086383e0;
          }
        }
      }
      goto LAB_ffffff8008638490;
    }
    break;
  case 3:
    if (puVar1 != (undefined *)0x0) {
      bVar3 = param_1[0x14];
      if ((((bVar3 != 0) && (param_1[0x15] != '\0')) ||
          ((((&DAT_ffffff80086be430)[(int)(uint)bVar3] & 3) != 0 &&
           (((&DAT_ffffff80086be430)[(int)(uint)(byte)param_1[0x15]] & 3) != 0)))) ||
         ((bVar3 == 0x39 && (param_1[0x15] == '9')))) {
        cVar7 = FUN_ffffff8008635138(param_1);
        if (cVar7 == '\0') goto LAB_ffffff80086385d0;
        lVar10 = FUN_ffffff800862fa00(*(undefined4 *)(lVar5 + 0x10));
        if (lVar10 == 0) goto LAB_ffffff8008638590;
        if (*(char *)(lVar5 + 0x24) == '\0') goto LAB_ffffff8008638280;
LAB_ffffff8008638440:
        uVar14 = 0xffffffea;
        uVar11 = 0;
        goto LAB_ffffff80086383e0;
      }
    }
    break;
  default:
    FUN_ffffff80080fcfec(s_invalid_initiator__d_ffffff80087edbb8);
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80086381cc);
    (*pcVar6)();
  }
  uVar11 = 0;
  uVar14 = 0xffffffea;
LAB_ffffff80086383e0:
  FUN_ffffff8008637870(uVar11);
LAB_ffffff80086383e4:
  FUN_ffffff8008151e68(param_1);
  return uVar14;
}

