// 功能：功能未能确认；根据 *pcVar17 分派处理分支。
// rea decompile_all
// name: FUN_10013900
// address: 0x10013900
// body: available
// range: 0x10013900-0x10013931 inclusive
// range: 0x100139f8-0x10013dd1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10013d5e to 0x10028378 FUN_10028378 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10013d7e to 0x10028378 FUN_10028378 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10013d92 to 0x10028378 FUN_10028378 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10013d9e to 0x10028378 FUN_10028378 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10013daa to 0x10028378 FUN_10028378 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10013db6 to 0x10028378 FUN_10028378 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10013dc2 to 0x10028378 FUN_10028378 (external=false, thunk=false, hasNoReturn=true); fall
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


uint FUN_10013900(undefined1 *param_1,undefined2 *param_2,uint *param_3)

{
  undefined1 uVar1;
  char cVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  char *pcVar14;
  uint *puVar15;
  uint uVar16;
  char *pcVar17;
  uint *local_68;
  uint local_5c;
  uint local_58;
  uint local_50 [11];
  
  local_5c = 0xff;
  local_58 = 0xffff;
  *param_1 = (char)*param_2;
  param_1[1] = (char)((ushort)*param_2 >> 8);
  pcVar17 = *(char **)(param_2 + 2);
  uVar12 = 3;
  local_68 = param_3;
  do {
    switch(*pcVar17) {
    case '\0':
      goto switchD_1001392e_caseD_0;
    default:
                    /* WARNING: Subroutine does not return */
      FUN_10028378(DAT_10013ddc,0x122,DAT_10013dd8,DAT_10013de0);
    case '1':
      pcVar17 = pcVar17 + 1;
      param_1[uVar12] = (char)*local_68;
      uVar12 = uVar12 + 1 & 0xffff;
      local_68 = local_68 + 1;
      break;
    case '2':
    case 'H':
      uVar5 = *local_68;
      param_1[uVar12] = (char)uVar5;
      pcVar17 = pcVar17 + 1;
      param_1[uVar12 + 1 & 0xffff] = (char)(uVar5 >> 8);
      uVar12 = uVar12 + 2 & 0xffff;
      local_68 = local_68 + 1;
      break;
    case '3':
      uVar5 = uVar12 + 2;
      uVar16 = *local_68;
      param_1[uVar12] = (char)uVar16;
      param_1[uVar12 + 1 & 0xffff] = (char)(uVar16 >> 8);
      pcVar17 = pcVar17 + 1;
      uVar12 = uVar12 + 3 & 0xffff;
      param_1[uVar5 & 0xffff] = (char)(uVar16 >> 0x10);
      local_68 = local_68 + 1;
      break;
    case '4':
      uVar16 = *local_68;
      uVar5 = uVar12 + 3;
      param_1[uVar12] = (char)uVar16;
      param_1[uVar12 + 1 & 0xffff] = (char)(uVar16 >> 8);
      param_1[uVar12 + 2 & 0xffff] = (char)(uVar16 >> 0x10);
      pcVar17 = pcVar17 + 1;
      uVar12 = uVar12 + 4 & 0xffff;
      param_1[uVar5 & 0xffff] = (char)(uVar16 >> 0x18);
      local_68 = local_68 + 1;
      break;
    case 'A':
      puVar9 = (undefined4 *)*local_68;
      uVar6 = puVar9[1];
      uVar13 = puVar9[3];
      uVar10 = puVar9[2];
      *(undefined4 *)(param_1 + uVar12) = *puVar9;
      *(undefined4 *)(param_1 + uVar12 + 4) = uVar6;
      *(undefined4 *)(param_1 + uVar12 + 8) = uVar10;
      *(undefined4 *)(param_1 + uVar12 + 0xc) = uVar13;
      uVar10 = puVar9[6];
      uVar6 = puVar9[5];
      *(undefined4 *)(param_1 + uVar12 + 0x10) = puVar9[4];
      *(undefined4 *)(param_1 + uVar12 + 0x14) = uVar6;
      *(undefined4 *)(param_1 + uVar12 + 0x18) = uVar10;
      uVar1 = *(undefined1 *)((int)puVar9 + 0x1e);
      pcVar17 = pcVar17 + 1;
      *(undefined2 *)(param_1 + uVar12 + 0x1c) = *(undefined2 *)(puVar9 + 7);
      param_1[uVar12 + 0x1e] = uVar1;
      uVar12 = uVar12 + 0x1f & 0xffff;
      local_68 = local_68 + 1;
      break;
    case 'B':
      puVar8 = (undefined1 *)*local_68;
      param_1[uVar12] = puVar8[5];
      param_1[uVar12 + 1 & 0xffff] = puVar8[4];
      param_1[uVar12 + 2 & 0xffff] = puVar8[3];
      param_1[uVar12 + 3 & 0xffff] = puVar8[2];
      param_1[uVar12 + 4 & 0xffff] = puVar8[1];
      pcVar17 = pcVar17 + 1;
      param_1[uVar12 + 5 & 0xffff] = *puVar8;
      uVar12 = uVar12 + 6 & 0xffff;
      local_68 = local_68 + 1;
      break;
    case 'D':
      uVar6 = ((undefined4 *)*local_68)[1];
      pcVar17 = pcVar17 + 1;
      *(undefined4 *)(param_1 + uVar12) = *(undefined4 *)*local_68;
      *(undefined4 *)(param_1 + uVar12 + 4) = uVar6;
      uVar12 = uVar12 + 8 & 0xffff;
      local_68 = local_68 + 1;
      break;
    case 'E':
      FUN_10028468(param_1 + uVar12,*local_68,0xf0);
      pcVar17 = pcVar17 + 1;
      uVar12 = uVar12 + 0xf0 & 0xffff;
      local_68 = local_68 + 1;
      break;
    case 'J':
      pcVar17 = pcVar17 + 1;
      local_58 = *local_68 & 0xff;
      param_1[uVar12] = (char)*local_68;
      uVar12 = uVar12 + 1 & 0xffff;
      local_68 = local_68 + 1;
      break;
    case 'K':
      FUN_1000d8d4(*local_68,param_1 + uVar12,0x10);
      pcVar17 = pcVar17 + 1;
      uVar12 = uVar12 + 0x10 & 0xffff;
      local_68 = local_68 + 1;
      break;
    case 'N':
      uVar11 = *local_68;
      uVar16 = FUN_1002921c(uVar11);
      uVar16 = uVar16 & 0xffff;
      uVar5 = uVar16;
      if (0xf7 < uVar16) {
        uVar5 = 0xf8;
      }
      FUN_10028468(param_1 + uVar12,uVar11,uVar5);
      if (uVar16 < 0xf8) {
        FUN_100284b8(param_1 + uVar12 + uVar5,0,0xf8 - uVar5);
      }
      pcVar17 = pcVar17 + 1;
      uVar12 = uVar12 + 0xf8 & 0xffff;
      local_68 = local_68 + 1;
      break;
    case 'P':
      puVar9 = (undefined4 *)*local_68;
      uVar13 = puVar9[1];
      uVar6 = puVar9[2];
      uVar10 = puVar9[3];
      pcVar17 = pcVar17 + 1;
      *(undefined4 *)(param_1 + uVar12) = *puVar9;
      *(undefined4 *)(param_1 + uVar12 + 4) = uVar13;
      *(undefined4 *)(param_1 + uVar12 + 8) = uVar6;
      *(undefined4 *)(param_1 + uVar12 + 0xc) = uVar10;
      uVar12 = uVar12 + 0x10 & 0xffff;
      local_68 = local_68 + 1;
      break;
    case 'Q':
      FUN_1000d8d4(*local_68,param_1 + uVar12,0x20);
      pcVar17 = pcVar17 + 1;
      uVar12 = uVar12 + 0x20 & 0xffff;
      local_68 = local_68 + 1;
      break;
    case 'V':
      if (local_58 == 0xffff) {
                    /* WARNING: Subroutine does not return */
        FUN_10028378(DAT_10013ddc,0xca,DAT_10013dd8,DAT_10013dec);
      }
      if (*local_68 == 0) {
        if (local_58 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_10028378(DAT_10013ddc,0xce,DAT_10013dd8,DAT_10013dd4);
        }
      }
      else {
        FUN_10028468(param_1 + uVar12,*local_68,local_58);
      }
      uVar12 = uVar12 + local_58;
      local_58 = 0xffff;
      pcVar17 = pcVar17 + 1;
      uVar12 = uVar12 & 0xffff;
      local_68 = local_68 + 1;
      break;
    case '[':
      if (local_5c == 0xff) {
                    /* WARNING: Subroutine does not return */
        FUN_10028378(DAT_10013ddc,0xe2,DAT_10013dd8,DAT_10013de4);
      }
      uVar5 = 0;
      pcVar7 = pcVar17 + 1;
      while( true ) {
        cVar2 = *pcVar7;
        if ('2' < cVar2) break;
        if (cVar2 < '1') {
          if (cVar2 != '\0') goto LAB_10013d96;
          if (local_5c == 0) goto switchD_1001392e_caseD_0;
          bVar3 = true;
          goto LAB_10013ce0;
        }
        local_50[uVar5] = *local_68;
        uVar5 = uVar5 + 1 & 0xff;
        pcVar7 = pcVar7 + 1;
        local_68 = local_68 + 1;
      }
      if (cVar2 != ']') {
LAB_10013d96:
                    /* WARNING: Subroutine does not return */
        FUN_10028378(DAT_10013ddc,0xf9,DAT_10013dd8,DAT_10013de0);
      }
      if (local_5c == 0) {
        pcVar17 = pcVar7 + 1;
      }
      else {
        bVar3 = false;
LAB_10013ce0:
        uVar16 = 0;
        do {
          if (uVar5 != 0) {
            puVar15 = local_50;
            pcVar14 = pcVar17;
            do {
              pcVar14 = pcVar14 + 1;
              if (*pcVar14 == '1') {
                param_1[uVar12] = *(undefined1 *)(*puVar15 + uVar16);
                uVar11 = uVar12 + 1;
              }
              else {
                if (*pcVar14 != '2') {
                    /* WARNING: Subroutine does not return */
                  FUN_10028378(DAT_10013ddc,0x109,DAT_10013dd8,DAT_10013de0);
                }
                uVar11 = uVar12 + 2;
                FUN_1000d83c(param_1,uVar12,*(undefined2 *)(*puVar15 + uVar16 * 2));
              }
              uVar12 = uVar11 & 0xffff;
              puVar15 = puVar15 + 1;
            } while (pcVar14 != pcVar17 + 1 + (uVar5 - 1 & 0xff));
          }
          uVar16 = uVar16 + 1;
        } while ((uVar16 & 0xff) < local_5c);
        pcVar17 = pcVar7 + 1;
        if (bVar3) {
switchD_1001392e_caseD_0:
          param_1[2] = (char)uVar12 + -3;
          return uVar12;
        }
      }
      break;
    case 'a':
      if (local_5c != 0xff) {
                    /* WARNING: Subroutine does not return */
        FUN_10028378(DAT_10013ddc,0xd6,DAT_10013dd8,DAT_10013de8);
      }
      pcVar17 = pcVar17 + 1;
      local_5c = *local_68 & 0xff;
      param_1[uVar12] = (char)*local_68;
      uVar12 = uVar12 + 1 & 0xffff;
      local_68 = local_68 + 1;
      break;
    case 'b':
      if (local_5c != 0xff) {
                    /* WARNING: Subroutine does not return */
        FUN_10028378(DAT_10013ddc,0xdc,DAT_10013dd8,DAT_10013de8);
      }
      uVar5 = *local_68;
      param_1[uVar12] = (char)uVar5;
      bVar4 = FUN_1000daa4(uVar5 & 0xff);
      local_5c = (uint)bVar4;
      pcVar17 = pcVar17 + 1;
      uVar12 = uVar12 + 1 & 0xffff;
      local_68 = local_68 + 1;
    }
  } while( true );
}

