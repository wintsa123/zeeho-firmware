// 功能：sysfs 写工作队列 nice 值：解析并校验整数，持锁准备属性副本并设置 nice，调用 apply_workqueue_attrs_locked 生效。
// 名称：wq_nice_store
// 地址：0xc042d118
// 组件：Linux
// 反编译器：Ghidra 12.2

int wq_nice_store(int param_1,undefined4 param_2,char *param_3,int param_4)

{
  int *param2;
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + -8);
  mutex_lock(&DAT_c0808aa8);
  param2 = (int *)wq_sysfs_prep_attrs(uVar2);
  if (param2 == (int *)0x0) {
    mutex_unlock(&DAT_c0808aa8);
    return -0xc;
  }
  iVar1 = sscanf(param_3,"%d",param2);
  if ((iVar1 != 1) || (0x27 < *param2 + 0x14U)) {
    mutex_unlock(&DAT_c0808aa8);
    kfree(param2);
    return -0x16;
  }
  iVar1 = apply_workqueue_attrs_locked(uVar2,param2);
  mutex_unlock(&DAT_c0808aa8);
  kfree(param2);
  if (iVar1 == 0) {
    iVar1 = param_4;
  }
  return iVar1;
}
