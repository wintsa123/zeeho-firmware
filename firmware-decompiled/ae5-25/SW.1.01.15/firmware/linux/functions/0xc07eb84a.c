// 功能：探测早期平台设备：遍历早期设备列表并按类名/id 用 platform_match 判断与驱动的匹配，生成 printf 名（%s.%d）并在 slab 可用时执行 probe，输出错误信息。
// 名称：early_platform_driver_probe
// 地址：0xc07eb84a
// 组件：Linux
// 反编译器：Ghidra 12.2

int early_platform_driver_probe(char *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_40;

  iVar8 = -2;
  iVar9 = 0;
  do {
    if (param_2 <= iVar9) {
      return iVar9;
    }
    iVar7 = 0;
    iStack_40 = 0;
    for (puVar6 = DAT_c07fb698; (undefined4 **)puVar6 != &DAT_c07fb698;
        puVar6 = (undefined4 *)*puVar6) {
      iVar1 = strcmp(param_1,(char *)puVar6[-2]);
      if (iVar1 == 0) {
        if (iVar8 == -2) {
          iVar1 = puVar6[2];
          if (iVar1 == -3) {
            iVar7 = 1;
LAB_c07eb90e:
            printk(&DAT_c07692ec,param_1,*(undefined4 *)(puVar6[-1] + 0x14));
          }
          else {
            iVar7 = 1;
            if (iVar1 != -2) goto LAB_c07eb92a;
          }
        }
        else {
          for (puVar5 = DAT_c07fb6a0; (undefined4 **)puVar5 != &DAT_c07fb6a0;
              puVar5 = (undefined4 *)*puVar5) {
            iVar1 = platform_match(puVar5 + -0x42,puVar6[-1] + 0x14);
            if ((iVar1 != 0) && (iVar8 <= (int)puVar5[-0x45])) {
              iVar1 = 1;
              goto LAB_c07eb8f2;
            }
          }
          iVar1 = 0;
LAB_c07eb8f2:
          iVar7 = iVar7 + iVar1;
          if ((puVar6[2] + 3 < 2) || (iVar8 != puVar6[2])) {
            if (iVar8 == -3) goto LAB_c07eb90e;
            iVar1 = iVar8;
LAB_c07eb92a:
            for (puVar5 = DAT_c07fb6a0; puVar4 = puVar5 + -0x46,
                (undefined4 **)puVar5 != &DAT_c07fb6a0; puVar5 = (undefined4 *)*puVar5) {
              iVar2 = platform_match(puVar5 + -0x42,puVar6[-1] + 0x14);
              if ((iVar2 != 0) && (puVar5[-0x45] == iVar1)) {
                if (puVar4 != (undefined4 *)0x0) {
                  if ((puVar5[-0x37] == 0) && (iVar1 = slab_is_available(), iVar1 != 0)) {
                    if (puVar5[-0x45] == -1) {
                      uVar3 = kasprintf(0x24000c0,"%s",*puVar4);
                      puVar5[-0x37] = uVar3;
                    }
                    else {
                      uVar3 = kasprintf(0x24000c0,"%s.%d",*puVar4);
                      puVar5[-0x37] = uVar3;
                    }
                    if (puVar5[-0x37] == 0) {
                      return iVar9;
                    }
                  }
                  iVar1 = (**(code **)puVar6[-1])(puVar4);
                  if (iVar1 == 0) {
                    iStack_40 = iStack_40 + 1;
                  }
                  else {
                    printk(&DAT_c0769310,param_1,*puVar4);
                  }
                }
                break;
              }
            }
          }
        }
        if (param_2 - iVar9 <= iStack_40) break;
      }
    }
    if (iVar7 == 0) {
      return iVar9;
    }
    if (iStack_40 < 0) {
      return iVar9;
    }
    iVar9 = iVar9 + iStack_40;
    if (param_3 != 0) {
      return iVar9;
    }
    iVar8 = iVar8 + 1;
  } while( true );
}
