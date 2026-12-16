// 功能：添加 MTD 分区：分配分区结构、调用 allocate_partition 校验并创建，持锁调用 add_mtd_device 注册分区设备并创建 sysfs 属性，失败时释放。
// 名称：mtd_add_partition
// 地址：0xc05aa528
// 组件：Linux
// 反编译器：Ghidra 12.2

uint mtd_add_partition(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
                      int param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 auStack_48 [2];
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;

  if (param_4 + (uint)(0xfffffffd < param_3) != 0 || 1 < param_3 + 2) {
    if (param_5 == 0 && param_6 == 0) {
      param_5 = *(uint *)(param_1 + 8) - param_3;
      param_6 = (*(int *)(param_1 + 0xc) - param_4) - (uint)(*(uint *)(param_1 + 8) < param_3);
    }
    if ((int)(uint)(param_5 == 0) <= param_6) {
      __memzero(auStack_48,0x20);
      auStack_48[0] = param_2;
      iStack_40 = param_5;
      iStack_3c = param_6;
      uStack_38 = param_3;
      iStack_34 = param_4;
      uVar1 = allocate_partition(param_1,auStack_48,0xffffffff);
      if (0xfffff000 < uVar1) {
        return uVar1;
      }
      mutex_lock(&DAT_c0822e58);
      iVar3 = DAT_c0822e64;
      piVar4 = (int *)(DAT_c0822e64 + 4);
      DAT_c0822e64 = uVar1 + 0x248;
      *piVar4 = uVar1 + 0x248;
      *(int *)(uVar1 + 0x248) = iVar3;
      *(int **)(uVar1 + 0x24c) = &DAT_c0822e64;
      mutex_unlock(&DAT_c0822e58);
      uVar2 = add_mtd_device(uVar1);
      if (uVar2 == 0) {
        mtd_add_partition_attrs(uVar1);
        return 0;
      }
      mutex_lock(&DAT_c0822e58);
      iVar3 = *(int *)(uVar1 + 0x248);
      piVar4 = *(int **)(uVar1 + 0x24c);
      *(int **)(iVar3 + 4) = piVar4;
      *piVar4 = iVar3;
      *(undefined4 *)(uVar1 + 0x248) = 0x100;
      *(undefined4 *)(uVar1 + 0x24c) = 0x200;
      mutex_unlock(&DAT_c0822e58);
      kfree(*(undefined4 *)(uVar1 + 0x38));
      kfree(uVar1);
      return uVar2;
    }
  }
  return 0xffffffea;
}
