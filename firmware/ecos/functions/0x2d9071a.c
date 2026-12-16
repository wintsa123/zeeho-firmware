// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8fe34、FUN_ram_02d8fb66、FUN_ram_02d7f38e，操作全局量 LAB_ram_02d90774、LAB_ram_02d91844，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d9071a
// 地址：0x2d9071a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d9071a(int *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int local_34;

  iVar3 = param_1[4];
  uVar4 = param_1[1];
  uVar5 = param_1[2];
  FUN_ram_02d8fe34(iVar3);
  if (*(char *)(iVar3 + 0x2d351) != '\0') {
LAB_ram_02d90774:
    param_1[1] = uVar4;
    iVar2 = 8;
    do {
      FUN_ram_02d8fb66(iVar3,1,&local_34);
      if (local_34 == 0) {
        *(undefined1 **)(iVar3 + 8) = &LAB_ram_02d91844;
        return 1;
      }
      if (*(char *)(iVar3 + 0x2d5d7) != '\x02') {
        *(int *)(iVar3 + 0x2d3b4) = *(int *)(iVar3 + 0x2d3b4) + *(int *)(iVar3 + 0x2d5dc);
      }
      iVar2 = iVar2 + -1;
      *(int *)(iVar3 + 0x2d4bc) = *(int *)(iVar3 + 0x2d4bc) + *(int *)(iVar3 + 0x2d5dc);
    } while (iVar2 != 0);
    return 1;
  }
  iVar2 = *(int *)(iVar3 + 0x2d5a8);
  if (iVar2 < 1) {
    FUN_ram_02d7f38e(param_1[7],2,0x5002);
  }
  else if (uVar4 < uVar5) {
    *(int *)(iVar3 + 0x2d5a8) = iVar2 + -1;
    *(char *)(iVar3 + 0x2d351) = '\x01';
    puVar1 = (undefined1 *)(*param_1 + uVar4);
    uVar4 = uVar4 + 1;
    *(undefined1 *)(iVar3 + 0x2d352) = *puVar1;
    goto LAB_ram_02d90774;
  }
  return 0;
}
