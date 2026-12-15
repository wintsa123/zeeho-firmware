// 功能：模块终结处理：为 .text/.init.text 等节寻找对应 .ARM.exidx，注册 unwind 表，修正 .pv_table 并拒绝存在 .alt.smp.init 的模块
// 名称：module_finalize
// 地址：0xc0410e10
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 module_finalize(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  char *__s2;
  char *pcStack_68;
  char *pcStack_64;
  int *apiStack_60 [15];

  piVar2 = param_2 + (uint)*(ushort *)(param_1 + 0x30) * 10;
  iVar5 = param_2[(uint)*(ushort *)(param_1 + 0x32) * 10 + 4];
  __memzero(apiStack_60,0x38);
  if (param_2 < piVar2) {
    pcStack_68 = ".exit.text";
    pcStack_64 = ".text.unlikely";
    piVar4 = param_2;
    do {
      while (-1 < piVar4[2] << 0x1e) {
LAB_c0410e98:
        piVar4 = piVar4 + 10;
        if (piVar2 <= piVar4) goto LAB_c0410ed6;
      }
      __s2 = (char *)(param_1 + *piVar4 + iVar5);
      iVar1 = strcmp(".ARM.exidx.init.text",__s2);
      if (iVar1 == 0) {
        apiStack_60[0] = piVar4;
        goto LAB_c0410e98;
      }
      iVar1 = strcmp(".ARM.exidx",__s2);
      if (iVar1 != 0) {
        iVar1 = strcmp(".ARM.exidx.exit.text",__s2);
        if (iVar1 == 0) {
          apiStack_60[6] = piVar4;
        }
        else {
          iVar1 = strcmp(".ARM.exidx.text.unlikely",__s2);
          if (iVar1 == 0) {
            apiStack_60[0xc] = piVar4;
          }
          else {
            iVar1 = strcmp(".ARM.exidx.text.hot",__s2);
            if (iVar1 == 0) {
              apiStack_60[10] = piVar4;
            }
            else {
              iVar1 = strcmp(".init.text",__s2);
              if (iVar1 == 0) {
                apiStack_60[1] = piVar4;
              }
              else {
                iVar1 = strcmp(".text",__s2);
                if (iVar1 == 0) {
                  apiStack_60[5] = piVar4;
                }
                else {
                  iVar1 = strcmp(pcStack_68,__s2);
                  if (iVar1 == 0) {
                    apiStack_60[7] = piVar4;
                  }
                  else {
                    iVar1 = strcmp(pcStack_64,__s2);
                    if (iVar1 == 0) {
                      apiStack_60[0xd] = piVar4;
                    }
                    else {
                      iVar1 = strcmp(".text.hot",__s2);
                      if (iVar1 == 0) {
                        apiStack_60[0xb] = piVar4;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_c0410e98;
      }
      apiStack_60[4] = piVar4;
      piVar4 = piVar4 + 10;
    } while (piVar4 < piVar2);
  }
LAB_c0410ed6:
  iVar5 = 1;
  do {
    piVar2 = apiStack_60[iVar5 * 2 + -2];
    if ((piVar2 != (int *)0x0) && (piVar4 = apiStack_60[iVar5 * 2 + -1], piVar4 != (int *)0x0)) {
      uVar3 = unwind_table_add(piVar2[3],piVar2[5],piVar4[3],piVar4[5]);
      *(undefined4 *)(param_3 + 0xf8 + iVar5 * 4) = uVar3;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 8);
  iVar5 = find_mod_section(param_1,param_2,".pv_table");
  if (iVar5 != 0) {
    fixup_pv_table(*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14));
  }
  iVar5 = find_mod_section(param_1,param_2,".alt.smp.init");
  if (iVar5 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffea;
  }
  return uVar3;
}
