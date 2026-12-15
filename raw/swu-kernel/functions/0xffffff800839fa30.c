// 功能：功能未能确认；函数体调用了 FUN_ffffff800839dd70、FUN_ffffff800839d330。
// rea decompile_all
// name: FUN_ffffff800839fa30
// address: 0xffffff800839fa30
// body: available
// range: 0xffffff800839fa30-0xffffff800839fadb inclusive
// range: 0xffffff800839fae0-0xffffff800839fb73 inclusive
// range: 0xffffff800839fb78-0xffffff800839fba3 inclusive
// range: 0xffffff800839fba8-0xffffff800839fdb3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800839fa30(long param_1)

{
  uint uVar1;
  byte bVar2;
  long *plVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  uint uVar12;
  long *plVar13;
  long *plVar14;
  char local_400 [8];
  char acStack_3f8 [8];
  undefined3 local_3f0;
  char cStack_3ed;
  char cStack_3ec;
  
  FUN_ffffff8008014090();
  FUN_ffffff800839dd70(0,2);
  iVar4 = FUN_ffffff800839dd70(0,2);
  uVar1 = iVar4 + 4;
  lVar7 = FUN_ffffff800839d330();
  plVar11 = *(long **)(param_1 + -8);
  FUN_ffffff8008681820(param_1 + -0x30);
  if (plVar11 == (long *)*plVar11) {
    if (_DAT_ffffff8008ad0300 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087bba58,s_cfcp_ack_q_work_handl_ffffff80086ec8a0,0x7a);
    }
  }
  else {
    plVar13 = (long *)*plVar11;
    if (plVar11 != plVar13) {
      plVar14 = (long *)*plVar13;
      while( true ) {
        plVar3 = plVar13 + -0x41;
        if (plVar3 == (long *)0x0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087bbbc0,s_cfcp_ack_q_work_handl_ffffff80086ec8a0,0x9f);
        }
        else {
          bVar2 = *(byte *)(plVar13 + -1);
          if (bVar2 == DAT_ffffff8008a4b200) {
            uVar12 = uVar1 & 0xff;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087bba88,s_cfcp_ack_q_work_handl_ffffff80086ec8a0,0x84,bVar2,
                       *(undefined1 *)((long)plVar3 + (long)(int)uVar12),
                       *(undefined1 *)((long)plVar3 + (long)(int)(uVar12 + 1)),
                       *(undefined1 *)((long)plVar3 + (long)(int)(uVar12 + 2)),
                       *(undefined1 *)((long)plVar3 + (long)(int)(uVar12 + 3)));
            lVar8 = *plVar13;
            plVar9 = (long *)plVar13[1];
            *(long **)(lVar8 + 8) = plVar9;
            *plVar9 = lVar8;
            *plVar13 = (long)&DAT_dead000000000100;
            plVar13[1] = (long)&DAT_dead000000000200;
            FUN_ffffff8008151e68(plVar3);
          }
          else if ((int)(uint)bVar2 < (int)DAT_ffffff8008a4b200) {
            lVar8 = FUN_ffffff8008099b58();
            if (200 < (lVar8 - plVar13[2]) / 1000000) {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087bbad0,s_cfcp_ack_q_work_handl_ffffff80086ec8a0,0x8c,
                         s_cfcp_ack_q_work_handl_ffffff80086ec8a0);
              *(char *)(plVar13 + -1) = (char)plVar13[-1] + '\x01';
              iVar4 = (int)plVar13[-0x41];
              if (_DAT_ffffff8008ad02fc != 0) {
                FUN_ffffff8008270600(local_400,0,0x400);
                if ((long)iVar4 * 3 + 0x20U < 0x401) {
                  local_3f0 = s_enqueue_resend_data_ffffff80087bbaf8._16_3_;
                  cStack_3ed = s_lowmem_reserve____ffffff8008792d98[0x10];
                  cStack_3ec = s_lowmem_reserve____ffffff8008792d98[0x11];
                  local_400[0] = s_enqueue_resend_data_ffffff80087bbaf8[0];
                  local_400[1] = s_enqueue_resend_data_ffffff80087bbaf8[1];
                  local_400[2] = s_enqueue_resend_data_ffffff80087bbaf8[2];
                  local_400[3] = s_enqueue_resend_data_ffffff80087bbaf8[3];
                  local_400[4] = s_enqueue_resend_data_ffffff80087bbaf8[4];
                  local_400[5] = s_enqueue_resend_data_ffffff80087bbaf8[5];
                  local_400[6] = s_enqueue_resend_data_ffffff80087bbaf8[6];
                  local_400[7] = s_enqueue_resend_data_ffffff80087bbaf8[7];
                  acStack_3f8[0] = s_enqueue_resend_data_ffffff80087bbaf8[8];
                  acStack_3f8[1] = s_enqueue_resend_data_ffffff80087bbaf8[9];
                  acStack_3f8[2] = s_enqueue_resend_data_ffffff80087bbaf8[10];
                  acStack_3f8[3] = s_enqueue_resend_data_ffffff80087bbaf8[0xb];
                  acStack_3f8[4] = s_enqueue_resend_data_ffffff80087bbaf8[0xc];
                  acStack_3f8[5] = s_enqueue_resend_data_ffffff80087bbaf8[0xd];
                  acStack_3f8[6] = s_enqueue_resend_data_ffffff80087bbaf8[0xe];
                  acStack_3f8[7] = s_enqueue_resend_data_ffffff80087bbaf8[0xf];
                  if ((long)iVar4 != -4) {
                    iVar6 = 0x14;
                    plVar9 = plVar3;
                    do {
                      plVar10 = (long *)((long)plVar9 + 1);
                      iVar5 = FUN_ffffff800827cc18
                                        (local_400 + iVar6,s__02x_ffffff80087a3bb8,(char)*plVar9);
                      iVar6 = iVar6 + iVar5;
                      plVar9 = plVar10;
                    } while ((long *)((long)plVar13 + (long)iVar4 + -0x204) != plVar10);
                  }
                  FUN_ffffff80080fcfec(&DAT_ffffff80087bb2c8,local_400);
                }
                else {
                  FUN_ffffff80080fcfec(&DAT_ffffff80087bb7c0);
                }
              }
              iVar6 = FUN_ffffff800839ebd8(lVar7,param_1 + -0x850,plVar3,iVar4 + 4);
              if (iVar6 < 0) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087bbb10,s_cfcp_ack_q_work_handl_ffffff80086ec8a0,0x95);
              }
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087bbb40,s_cfcp_ack_q_work_handl_ffffff80086ec8a0,0x98,
                         (char)plVar13[-1],*(undefined1 *)((long)plVar3 + (long)(int)(uVar1 & 0xff))
                         ,*(undefined1 *)((long)plVar3 + (long)(int)((uVar1 & 0xff) + 1)),
                         *(undefined1 *)((long)plVar3 + (long)(int)((uVar1 & 0xff) + 2)),
                         *(undefined1 *)((long)plVar3 + (long)(int)((uVar1 & 0xff) + 3)),iVar4);
            }
          }
          else {
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087bbb90,s_cfcp_ack_q_work_handl_ffffff80086ec8a0,0x9c);
          }
        }
        if (plVar11 == plVar14) break;
        plVar13 = plVar14;
        plVar14 = (long *)*plVar14;
      }
    }
  }
  FUN_ffffff8008681908(param_1 + -0x30);
  FUN_ffffff800803c1d0(4,*(undefined8 *)(lVar7 + 0x2b28),param_1,0x32);
  return;
}

