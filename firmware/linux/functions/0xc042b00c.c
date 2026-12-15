// 功能：排空工作队列：置为 draining 状态并循环 flush_workqueue，直到没有新的工作可被提交，恢复 max_active 后返回，供 destroy_workqueue 使用。
// 名称：drain_workqueue
// 地址：0xc042b00c
// 组件：Linux
// 反编译器：Ghidra 12.2

void drain_workqueue(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  int *extraout_r1;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  bool bVar7;
  bool bVar8;

  piVar6 = param_1 + 4;
  mutex_lock(piVar6);
  iVar4 = param_1[0x12];
  param_1[0x12] = iVar4 + 1;
  if (iVar4 == 0) {
    param_1[0x20] = param_1[0x20] | 0x10000;
  }
  mutex_unlock(piVar6);
  uVar5 = 0;
  do {
    flush_workqueue(param_1);
    mutex_lock(piVar6);
    piVar3 = (int *)*param_1;
    piVar2 = extraout_r1;
    while( true ) {
      if (param_1 == piVar3) {
        iVar4 = param_1[0x12];
        param_1[0x12] = iVar4 + -1;
        if (iVar4 + -1 == 0) {
          param_1[0x20] = param_1[0x20] & 0xfffeffff;
        }
        mutex_unlock(piVar6,piVar2,piVar3,param_4);
        return;
      }
      disableIRQinterrupts();
      if (piVar3[-4] != 0) break;
      piVar2 = piVar3 + -2;
      enableIRQinterrupts();
      if (piVar2 != (int *)*piVar2) goto LAB_c042b054;
      piVar3 = (int *)*piVar3;
    }
    enableIRQinterrupts();
LAB_c042b054:
    uVar5 = uVar5 + 1;
    if (uVar5 == 10) {
LAB_c042b0c4:
      printk(&DAT_c074de10,param_1 + 0x17,uVar5);
    }
    else {
      uVar1 = uVar5 * -0x3d70a3d7 >> 2 | uVar5 * 0x40000000;
      bVar8 = 999 < uVar5;
      bVar7 = uVar5 == 1000;
      if (uVar5 < 0x3e9) {
        bVar8 = 0x28f5c27 < uVar1;
        bVar7 = uVar1 == 0x28f5c28;
      }
      if (!bVar8 || bVar7) goto LAB_c042b0c4;
    }
    mutex_unlock(piVar6);
  } while( true );
}
