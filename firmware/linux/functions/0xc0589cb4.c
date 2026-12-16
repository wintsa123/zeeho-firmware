// 功能：暴露设备 latency limit sysfs：分配并添加 latency limit 请求、创建 resume_latency 属性，失败回滚。
// 名称：dev_pm_qos_expose_latency_limit
// 地址：0xc0589cb4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int dev_pm_qos_expose_latency_limit(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  uVar3 = (*(byte *)(param_1 + 0x28) & 3) >> 1 ^ 1 | param_2 >> 0x1f;
  if ((int)(uVar3 << 0x1f) < 0) {
    return -0x16;
  }
  iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0,uVar3,0xc0842494,param_4);
  if (iVar1 == 0) {
    return -0xc;
  }
  iVar2 = dev_pm_qos_add_request(param_1,iVar1,1,param_2);
  if (iVar2 < 0) {
    kfree(iVar1);
    return iVar2;
  }
  mutex_lock(&DAT_c0821c34);
  mutex_lock(&DAT_c0821c40);
  uVar3 = *(uint *)(param_1 + 0xc4);
  if ((uVar3 == 0) || (0xfffff000 < uVar3)) {
    iVar2 = -0x13;
  }
  else {
    iVar2 = -0x11;
    if (*(int *)(uVar3 + 0x44) == 0) {
      *(int *)(uVar3 + 0x44) = iVar1;
      mutex_unlock(&DAT_c0821c40);
      iVar2 = pm_qos_sysfs_add_resume_latency(param_1);
      if (iVar2 == 0) goto LAB_c0589d2c;
      mutex_lock(&DAT_c0821c40);
      iVar1 = *(int *)(*(int *)(param_1 + 0xc4) + 0x44);
      *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0x44) = 0;
    }
  }
  __dev_pm_qos_remove_request(iVar1);
  kfree(iVar1);
  mutex_unlock(&DAT_c0821c40);
LAB_c0589d2c:
  mutex_unlock(&DAT_c0821c34);
  return iVar2;
}
