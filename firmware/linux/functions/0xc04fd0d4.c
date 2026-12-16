// 功能：执行 smart update：对发生变化的 sem 调用 do_smart_wakeup_zero 处理归零唤醒，再遍历相关 sem_queue 调用 update_queue 重试操作，并用 set_semotime 更新时间戳。
// 名称：do_smart_update
// 地址：0xc04fd0d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_smart_update(int param_1,undefined2 *param_2,int param_3,uint param_4,undefined4 param_5)

{
  uint uVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;

  uVar1 = do_smart_wakeup_zero();
  param_4 = param_4 | uVar1;
  if ((int *)(param_1 + 0x30) == *(int **)(param_1 + 0x30)) {
    if (param_2 == (undefined2 *)0x0) {
      if (0 < *(int *)(param_1 + 0x48)) {
        iVar3 = 0;
        do {
          iVar4 = iVar3 + 1;
          uVar1 = update_queue(param_1,iVar3,param_5);
          param_4 = param_4 | uVar1;
          iVar3 = iVar4;
        } while (iVar4 < *(int *)(param_1 + 0x48));
      }
    }
    else if (0 < param_3) {
      puVar2 = param_2;
      do {
        if (0 < (short)puVar2[1]) {
          uVar1 = update_queue(param_1,*puVar2,param_5);
          param_4 = param_4 | uVar1;
        }
        puVar2 = puVar2 + 3;
      } while (param_2 + param_3 * 3 != puVar2);
    }
  }
  else {
    uVar1 = update_queue(param_1,0xffffffff,param_5);
    param_4 = param_4 | uVar1;
  }
  if (param_4 == 0) {
    return;
  }
  set_semotime(param_1,param_2);
  return;
}
