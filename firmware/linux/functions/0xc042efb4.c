// 功能：sysfs 读取模块参数：取参数描述并加锁，调用 get 回调输出值，追加换行后解锁并返回文本长度。
// 名称：param_attr_show
// 地址：0xc042efb4
// 组件：Linux
// 反编译器：Ghidra 12.2

int param_attr_show(int param_1,int param_2,char *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  size_t sVar3;

  if (*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 8) + 8) == 0) {
    iVar2 = -1;
  }
  else {
    if (*(int *)(param_2 + 0x24) == 0) {
      puVar1 = &DAT_c0808fd8;
    }
    else {
      puVar1 = (undefined4 *)(*(int *)(param_2 + 0x24) + 0x98);
    }
    mutex_lock(puVar1);
    iVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 0x1c) + 8) + 8))(param_3);
    puVar1 = (undefined4 *)(*(int *)(param_2 + 0x24) + 0x98);
    if (*(int *)(param_2 + 0x24) == 0) {
      puVar1 = &DAT_c0808fd8;
    }
    mutex_unlock(puVar1);
    if (0 < iVar2) {
      iVar2 = iVar2 + 1;
      sVar3 = strlen(param_3);
      (param_3 + sVar3)[0] = '\n';
      (param_3 + sVar3)[1] = '\0';
    }
  }
  return iVar2;
}
