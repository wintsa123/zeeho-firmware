// 功能：处理 update_mcu 命令，加载并检查 MOT 记录，管理 MCU 更新的传输状态并记录 CFCP 结果。
// 名称：entry_00f318d4
// 地址：0xf318d4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int entry_00f318d4(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar1 = FUN_00f1a4a8(0xf3c);
  if (iVar1 == 0) {
    iVar6 = -1;
    FUN_00f33de8("[CFCP] %s.L%d malloc failed!\n","do_mcu_update",0xdd);
  }
  else {
    iVar7 = 0;
    iVar6 = -1;
    FUN_00f311bc();
    iVar8 = iVar1;
    do {
      *(int *)(iVar1 + 0xf38) = iVar7;
      iVar2 = FUN_00f335b4(*(undefined4 *)(iVar8 + 0xef0));
      if (iVar2 != 0) {
        FUN_00f33de8("[CFCP] %s.L%d load_mot_file is error\n","do_mcu_update",0xee);
        FUN_00f1a278(iVar1);
        return iVar6;
      }
      FUN_00f33418(iVar1 + 0x24);
      FUN_00f33de8("[CFCP] %s.L%d load mot success!!\n","do_mcu_update",0xe7);
      puVar3 = (undefined4 *)FUN_00f33570();
      puVar5 = (undefined4 *)puVar3[2];
      uVar4 = puVar3[1];
      *(undefined4 **)(iVar1 + 0x2c) = puVar3;
      *(undefined4 **)(iVar1 + 0x30) = puVar5;
      FUN_00f33de8("[CFCP] %s.L%d addr = 0x%08X sector nbr = 0x%x, write addr(0x%x)\n",
                   "do_mcu_update",0xec,*puVar3,uVar4,*puVar5);
      iVar6 = FUN_00f31378(iVar1);
      if (iVar6 == 0) {
        iVar6 = FUN_00f31800(iVar1);
        if (iVar6 < 0) {
          FUN_00f33de8("[CFCP] %s.L%d check tramsmit process is error\n","do_mcu_update",0xf5);
        }
      }
      else {
        iVar6 = -1;
        FUN_00f33de8("[CFCP] %s.L%d transfer data package is error\n","do_mcu_update",0xf9);
      }
      FUN_00f33580();
      if (iVar6 == -1) {
        FUN_00f33de8("[CFCP] %s.L%d ota update is error, iter=%d\n","do_mcu_update",0x100,iVar7);
        break;
      }
      iVar7 = iVar7 + 1;
      iVar8 = iVar8 + 0x24;
    } while (iVar7 != 2);
    FUN_00f1a278(iVar1);
    FUN_00f33de8("[CFCP] %s.L%d do_mcu_update, exit..\n","do_mcu_update",0x106);
  }
  return iVar6;
}
