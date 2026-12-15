// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dec63a、FUN_ram_02dec296，操作全局量 LAB_ram_02ded190、LAB_ram_02ded194，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02ded098
// 地址：0x2ded098
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02ded098(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  undefined8 uVar7;
  uint local_44;
  uint local_40;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  int local_34;

  puVar5 = *(uint **)(param_1 + 0x2a4);
  uVar7 = FUN_ram_02dec63a(param_1,1,&local_44);
  iVar1 = (int)uVar7;
  if (iVar1 == 1) {
    iVar1 = FUN_ram_02dec296(param_1,(int)((ulonglong)uVar7 >> 0x20),4,0);
    if (iVar1 == 1) {
LAB_ram_02ded190:
      iVar1 = 2;
    }
    else {
      iVar1 = FUN_ram_02dec63a(param_1,4,&local_40);
      if (iVar1 == 1) {
        iVar2 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
        uVar3 = *(uint *)(iVar2 + 0x850);
        uVar4 = uVar3 - 5;
        *(uint *)(iVar2 + 0x850) = uVar4;
        *(uint *)(iVar2 + 0x854) = *(int *)(iVar2 + 0x854) + -1 + (uint)(uVar4 < uVar3);
        puVar5[2] = 0;
        *puVar5 = local_40;
        puVar5[4] = local_40;
        puVar5[0x206] = local_44;
        uVar3 = local_40;
        if (0xff < local_40) {
          uVar3 = 0x100;
        }
        for (uVar6 = 0; uVar6 != uVar3; uVar6 = uVar6 + 1) {
          iVar2 = FUN_ram_02dec63a(param_1,4,auStack_38);
          if ((iVar2 == 2) || (iVar2 = FUN_ram_02dec63a(param_1,4,auStack_3c), iVar2 == 2))
          goto LAB_ram_02ded190;
          local_34 = 0;
          iVar2 = FUN_ram_02dec63a(param_1,1,&local_34);
          if (iVar2 == 2) goto LAB_ram_02ded190;
          uVar4 = (uVar4 - 9) - local_34;
          if ((int)uVar4 < 0) goto LAB_ram_02ded194;
        }
        param_1 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
        uVar3 = *(uint *)(param_1 + 0x850) - uVar4;
        iVar2 = (*(int *)(param_1 + 0x854) - ((int)uVar4 >> 0x1f)) -
                (uint)(*(uint *)(param_1 + 0x850) < uVar3);
        *(uint *)(param_1 + 0x850) = uVar3;
        *(int *)(param_1 + 0x854) = iVar2;
        if (uVar3 != 0 || iVar2 != 0) {
LAB_ram_02ded194:
          iVar1 = 0x18;
        }
      }
    }
  }
  return iVar1;
}
