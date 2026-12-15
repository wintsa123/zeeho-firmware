// 功能：Android 已启用函数列表 sysfs 显示：mutex_lock 遍历函数链表，用 sprintf %s, 依次拼接函数名，解锁后把末尾逗号替换为换行并返回总长度，空链表返回 0。
// 名称：functions_show
// 地址：0xc05df11c
// 组件：Linux
// 反编译器：Ghidra 12.2

int functions_show(int param_1,undefined4 param_2,char *param_3)

{
  int *piVar1;
  int *piVar2;
  char *param0;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0x4c);
  iVar4 = iVar3 + 0x1c;
  mutex_lock(iVar4);
  piVar1 = (int *)(iVar3 + 4);
  piVar2 = (int *)*piVar1;
  if (piVar1 == piVar2) {
    mutex_unlock(iVar4);
  }
  else {
    param0 = param_3;
    do {
      iVar3 = sprintf(param0,"%s,",(char *)piVar2[-5]);
      piVar2 = (int *)*piVar2;
      param0 = param0 + iVar3;
    } while (piVar1 != piVar2);
    mutex_unlock(iVar4);
    if (param_3 != param0) {
      param0[-1] = '\n';
      return (int)param0 - (int)param_3;
    }
  }
  return 0;
}
