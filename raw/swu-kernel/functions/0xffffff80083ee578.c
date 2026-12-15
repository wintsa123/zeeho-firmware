// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x7f 处的操作。
// rea decompile_all
// name: FUN_ffffff80083ee578
// address: 0xffffff80083ee578
// body: available
// range: 0xffffff80083ee578-0xffffff80083ee5db inclusive
// range: 0xffffff80083ee5e0-0xffffff80083ee723 inclusive
// range: 0xffffff80083ee7c0-0xffffff80083ee8bb inclusive
// range: 0xffffff80083ee8c0-0xffffff80083ee9ab inclusive
// range: 0xffffff80083eea48-0xffffff80083eea57 inclusive
// range: 0xffffff80083eeaf0-0xffffff80083eeb13 inclusive
// range: 0xffffff80083eeb18-0xffffff80083eeb9b inclusive
// range: 0xffffff80083eeba0-0xffffff80083eebb3 inclusive
// range: 0xffffff80083eebb8-0xffffff80083eebd3 inclusive
// range: 0xffffff80083eebd8-0xffffff80083eec43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083ee578(long *param_1,char param_2)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  code *pcVar7;
  long lVar8;
  uint uVar9;
  long *plVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  
  plVar10 = param_1 + 0x7b;
  FUN_ffffff8008014090();
  uVar4 = FUN_ffffff8008683c10(plVar10);
  if (param_1[0x7e] != 0) goto LAB_ffffff80083ee5b8;
  if ((char)param_1[0x7f] == '\0') {
    if ((param_1 + 0x7c != (long *)param_1[0x7c]) && (*(char *)((long)param_1 + 0x3fa) != '\0')) {
      plVar5 = (long *)param_1[0x7c];
      param_1[0x7e] = (long)(plVar5 + -8);
      lVar12 = *plVar5;
      plVar6 = (long *)plVar5[1];
      *(long **)(lVar12 + 8) = plVar6;
      *plVar6 = lVar12;
      *plVar5 = (long)plVar5;
      plVar5[1] = (long)plVar5;
      if (*(char *)((long)param_1 + 0x3f9) == '\0') {
        *(undefined1 *)((long)param_1 + 0x3f9) = 1;
        FUN_ffffff8008684008(plVar10,uVar4);
        FUN_ffffff8008681820(param_1 + 0x5d);
        if ((*(char *)((long)param_1 + 0x3fc) != '\0') &&
           (iVar3 = FUN_ffffff8008383108(*param_1,4), iVar3 < 0)) {
          FUN_ffffff8008371618(param_1,s_Failed_to_power_device___d_ffffff80087c8fb8,iVar3);
          FUN_ffffff8008681908(param_1 + 0x5d);
          return;
        }
        if (((code *)param_1[0x85] != (code *)0x0) &&
           (iVar3 = (*(code *)param_1[0x85])(param_1), iVar3 != 0)) {
          FUN_ffffff8008371618(param_1,s_failed_to_prepare_transfer_hardw_ffffff80087c8fd8);
          if (*(char *)((long)param_1 + 0x3fc) != '\0') {
            FUN_ffffff80083829f0(*param_1,5);
          }
          goto LAB_ffffff80083ee704;
        }
      }
      else {
        FUN_ffffff8008684008(plVar10,uVar4);
        FUN_ffffff8008681820(param_1 + 0x5d);
      }
      plVar10 = (long *)param_1[0x7e];
      if ((code *)param_1[0x88] != (code *)0x0) {
        iVar3 = (*(code *)param_1[0x88])(param_1,plVar10);
        if (iVar3 != 0) {
          FUN_ffffff8008371618(param_1,s_failed_to_prepare_message___d_ffffff80087c9000,iVar3);
          *(int *)(param_1[0x7e] + 0x38) = iVar3;
          FUN_ffffff80083edba0(param_1);
          goto LAB_ffffff80083ee704;
        }
        plVar10 = (long *)param_1[0x7e];
        *(undefined1 *)((long)param_1 + 0x3fd) = 1;
      }
      uVar1 = *(ushort *)((long)param_1 + 0x2d4);
      if (((uVar1 & 0x18) != 0) && (plVar6 = (long *)*plVar10, plVar10 != plVar6)) {
        uVar11 = 0;
        uVar9 = 0;
        do {
          if (((uVar1 & 0x10) != 0) && (plVar6[-10] == 0)) {
            if (uVar9 < *(uint *)(plVar6 + -8)) {
              uVar9 = *(uint *)(plVar6 + -8);
            }
          }
          if (((uVar1 & 8) != 0) && (plVar6[-9] == 0)) {
            if (uVar11 < *(uint *)(plVar6 + -8)) {
              uVar11 = *(uint *)(plVar6 + -8);
            }
          }
          plVar6 = (long *)*plVar6;
        } while (plVar10 != plVar6);
        if (uVar9 != 0) {
          lVar12 = FUN_ffffff8008127808(param_1[0xb1],uVar9,0x24000c1);
          if (lVar12 != 0) {
            param_1[0xb1] = lVar12;
            FUN_ffffff8008270600(lVar12,0,uVar9);
            goto joined_r0xffffff80083eeb94;
          }
LAB_ffffff80083eec3c:
          iVar3 = -0xc;
LAB_ffffff80083eec04:
          *(int *)(param_1[0x7e] + 0x38) = iVar3;
          FUN_ffffff80083edba0(param_1);
          goto LAB_ffffff80083ee704;
        }
joined_r0xffffff80083eeb94:
        if (uVar11 != 0) {
          lVar12 = FUN_ffffff8008127808(param_1[0xb0],uVar11,0x24000c1);
          if (lVar12 == 0) goto LAB_ffffff80083eec3c;
          param_1[0xb0] = lVar12;
        }
        if (uVar11 != 0 || uVar9 != 0) {
          for (plVar6 = (long *)*plVar10; plVar10 != plVar6; plVar6 = (long *)*plVar6) {
            if (plVar6[-10] == 0) {
              plVar6[-10] = param_1[0xb1];
            }
            if (plVar6[-9] == 0) {
              plVar6[-9] = param_1[0xb0];
            }
          }
        }
      }
      pcVar7 = (code *)param_1[0x6c];
      if (pcVar7 != (code *)0x0) {
        if ((long *)param_1[0xae] == (long *)0x0) {
          lVar12 = *param_1;
        }
        else {
          lVar12 = *(long *)(*(long *)param_1[0xae] + 0x60);
        }
        if ((long *)param_1[0xaf] == (long *)0x0) {
          lVar13 = *param_1;
        }
        else {
          lVar13 = *(long *)(*(long *)param_1[0xaf] + 0x60);
        }
        plVar6 = (long *)*plVar10;
        if (plVar10 != plVar6) {
          while( true ) {
            cVar2 = (*pcVar7)(param_1,plVar10[2],plVar6 + -10);
            if (cVar2 != '\0') {
              lVar8 = plVar6[-10];
              if ((lVar8 != 0) &&
                 (iVar3 = FUN_ffffff80083ee2b8
                                    (param_1 + 0x84,lVar12,plVar6 + -5,lVar8,(int)plVar6[-8],1),
                 iVar3 != 0)) goto LAB_ffffff80083eec04;
              if ((plVar6[-9] != 0) &&
                 (iVar3 = FUN_ffffff80083ee2b8
                                    (param_1 + 0x84,lVar13,plVar6 + -3,plVar6[-9],(int)plVar6[-8],2)
                 , iVar3 != 0)) {
                FUN_ffffff80083edb10(lVar12,plVar6 + -5,1);
                goto LAB_ffffff80083eec04;
              }
            }
            plVar6 = (long *)*plVar6;
            if (plVar10 == plVar6) break;
            pcVar7 = (code *)param_1[0x6c];
          }
        }
        *(undefined1 *)((long)param_1 + 0x3fe) = 1;
      }
      iVar3 = (*(code *)param_1[0x86])(param_1,param_1[0x7e]);
      if (iVar3 != 0) {
        FUN_ffffff8008371618(param_1,s_failed_to_transfer_one_message_f_ffffff80087c9020);
      }
LAB_ffffff80083ee704:
      FUN_ffffff8008681908(param_1 + 0x5d);
      return;
    }
    if (*(char *)((long)param_1 + 0x3f9) == '\0') goto LAB_ffffff80083ee5b8;
    if (param_2 != '\0') {
      *(undefined1 *)((long)param_1 + 0x3f9) = 0;
      *(undefined1 *)(param_1 + 0x7f) = 1;
      FUN_ffffff8008684008(plVar10,uVar4);
      FUN_ffffff8008151e68(param_1[0xb0]);
      param_1[0xb0] = 0;
      FUN_ffffff8008151e68(param_1[0xb1]);
      param_1[0xb1] = 0;
      if (((code *)param_1[0x87] != (code *)0x0) &&
         (iVar3 = (*(code *)param_1[0x87])(param_1), iVar3 != 0)) {
        FUN_ffffff8008371618(param_1,s_failed_to_unprepare_transfer_har_ffffff80087c8f90);
      }
      if (*(char *)((long)param_1 + 0x3fc) != '\0') {
        *(undefined8 *)(*param_1 + 400) = DAT_ffffff80089b6a80;
        FUN_ffffff8008383970(*param_1,0xd);
      }
      uVar4 = FUN_ffffff8008683c10(plVar10);
      *(undefined1 *)(param_1 + 0x7f) = 0;
      FUN_ffffff8008684008(plVar10,uVar4);
      return;
    }
  }
  FUN_ffffff8008043530(param_1 + 0x6e,param_1 + 0x76);
LAB_ffffff80083ee5b8:
  FUN_ffffff8008684008(plVar10,uVar4);
  return;
}

