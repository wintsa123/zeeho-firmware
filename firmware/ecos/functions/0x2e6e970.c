// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6e2b4、FUN_ram_02e66f1c、FUN_ram_02e66fbe、FUN_ram_02e67004、FUN_ram_02e6e2ca，操作全局量 LAB_ram_02e6e9fa，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e6e970
// 地址：0x2e6e970
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6e970(char *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  code *pcVar7;
  char *pcVar8;
  undefined4 *puVar9;
  int unaff_gp;
  undefined4 *local_40;
  int local_3c;
  undefined4 local_38;
  char *local_34;

  FUN_ram_02e6e2b4();
  local_40 = *(undefined4 **)(unaff_gp + 0x2dcc);
  local_3c = *(int *)(unaff_gp + 0x2dc8);
  local_34 = param_1;
  iVar3 = FUN_ram_02e66f1c(&local_3c,&local_34,&local_40);
  if (iVar3 == 0) {
    FUN_ram_02e66fbe(local_40,*(undefined4 *)(local_40[5] + 8));
    iVar3 = (**(code **)(local_40[5] + 0x30))
                      (local_40,local_3c,local_34,&local_38,*(code **)(local_40[5] + 0x30));
    FUN_ram_02e67004(local_40,*(undefined4 *)(local_40[5] + 8));
    if (iVar3 != 0) goto LAB_ram_02e6e9fa;
  }
  else {
    if ((*param_1 != '/') || (param_1[1] != '\0')) {
      FUN_ram_02e6e2ca();
      puVar9 = (undefined4 *)FUN_ram_02e6cea4();
      *puVar9 = 2;
      return 0xffffffff;
    }
    local_40 = (undefined4 *)0x0;
    local_38 = 0;
  }
  puVar9 = *(undefined4 **)(unaff_gp + 0x2dcc);
  pcVar8 = local_34;
  if ((local_40 == puVar9) && (local_3c == *(int *)(unaff_gp + 0x2dc8))) {
    pcVar5 = (char *)(*(int *)(unaff_gp + 0x6d24) + unaff_gp + 0x6d28);
  }
  else if (local_40 == (undefined4 *)0x0) {
    pcVar5 = (char *)(unaff_gp + 0x6d28);
    *(undefined1 *)(unaff_gp + 0x6d28) = 0;
  }
  else {
    pcVar6 = (char *)*local_40;
    pcVar2 = (char *)(unaff_gp + 0x6d28);
    do {
      pcVar5 = pcVar2;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar5 = cVar1;
      pcVar2 = pcVar5 + 1;
    } while (cVar1 != '\0');
  }
  while (*pcVar8 != '\0') {
    if (*pcVar8 == '/') {
      pcVar8 = pcVar8 + 1;
    }
    iVar3 = FUN_ram_02e6e7c0(pcVar8,unaff_gp + -0x262e0);
    if (iVar3 == 0) {
      iVar3 = FUN_ram_02e6e7c0(pcVar8,unaff_gp + -0x234b4);
      if (iVar3 == 0) {
        if (pcVar5[-1] != '/') {
          *pcVar5 = '/';
          pcVar5 = pcVar5 + 1;
        }
        while( true ) {
          cVar1 = *pcVar8;
          if ((cVar1 == '/') || (cVar1 == '\0')) break;
          *pcVar5 = cVar1;
          pcVar5 = pcVar5 + 1;
          pcVar8 = pcVar8 + 1;
        }
      }
      else {
        do {
          pcVar5 = pcVar5 + -1;
        } while (*pcVar5 != '/');
        pcVar8 = pcVar8 + 2;
      }
    }
    else {
      pcVar8 = pcVar8 + 1;
    }
  }
  *pcVar5 = '\0';
  *(int *)(unaff_gp + 0x6d24) = (int)pcVar5 - (unaff_gp + 0x6d28);
  if ((puVar9 != (undefined4 *)0x0) && (*(int *)(unaff_gp + 0x2dc8) != 0)) {
    FUN_ram_02e66fbe(puVar9,*(undefined4 *)(puVar9[5] + 8));
    pcVar7 = *(code **)(*(int *)(*(int *)(unaff_gp + 0x2dcc) + 0x14) + 0x30);
    iVar3 = (*pcVar7)(*(int *)(unaff_gp + 0x2dcc),*(undefined4 *)(unaff_gp + 0x2dc8),0,0,pcVar7);
    FUN_ram_02e67004(*(int *)(unaff_gp + 0x2dcc),
                     *(undefined4 *)(*(int *)(*(int *)(unaff_gp + 0x2dcc) + 0x14) + 8));
    if (iVar3 != 0) {
LAB_ram_02e6e9fa:
      FUN_ram_02e6e2ca();
      piVar4 = (int *)FUN_ram_02e6cea4();
      *piVar4 = iVar3;
      return 0xffffffff;
    }
  }
  *(undefined4 **)(unaff_gp + 0x2dcc) = local_40;
  *(undefined4 *)(unaff_gp + 0x2dc8) = local_38;
  FUN_ram_02e6e2ca();
  return 0;
}
