// 功能：注册子系统接口：把接口挂到总线接口链表，并对总线上现有设备逐个调用 add_dev 回调。
// 名称：subsys_interface_register
// 地址：0xc0584a40
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 subsys_interface_register(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_1c [8];
  undefined4 uStack_14;

  if (param_1 == 0) {
    return 0xffffffed;
  }
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == 0) {
    uVar2 = 0xffffffed;
  }
  else {
    iVar1 = 0;
    if (*(int *)(iVar4 + 0x48) != 0) {
      kobject_get(*(int *)(iVar4 + 0x48) + 8);
      iVar1 = *(int *)(iVar4 + 0x48);
    }
    mutex_lock(iVar1 + 0x3c);
    iVar1 = *(int *)(iVar4 + 0x48);
    piVar3 = *(int **)(iVar1 + 0x38);
    *(int *)(iVar1 + 0x38) = param_1 + 8;
    *(int *)(param_1 + 8) = iVar1 + 0x34;
    *(int **)(param_1 + 0xc) = piVar3;
    *piVar3 = param_1 + 8;
    if (*(int *)(param_1 + 0x10) != 0) {
      klist_iter_init_node(*(int *)(iVar4 + 0x48) + 0x4c,auStack_1c,0);
      uStack_14 = 0;
      while (iVar1 = subsys_dev_iter_next(auStack_1c), iVar1 != 0) {
        (**(code **)(param_1 + 0x10))(iVar1,param_1);
      }
      klist_iter_exit(auStack_1c);
    }
    mutex_unlock(*(int *)(iVar4 + 0x48) + 0x3c);
    uVar2 = 0;
  }
  return uVar2;
}
