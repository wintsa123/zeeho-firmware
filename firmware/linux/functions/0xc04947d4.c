// 功能：挂载块设备文件系统：按路径打开块设备，sget 查找/创建超级块，新 sb 调用 fill_super，处理现有 sb 的冻结，成功返回根 dentry 并持设备引用，失败回滚
// 名称：mount_bdev
// 地址：0xc04947d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void * mount_bdev(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 code *param_5)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;

  if ((param_2 & 1) == 0) {
    uVar5 = 0x83;
  }
  else {
    uVar5 = 0x81;
  }
  pvVar1 = (void *)blkdev_get_by_path(param_3,uVar5,param_1);
  if ((void *)0xfffff000 < pvVar1) {
    return pvVar1;
  }
  iVar4 = (int)pvVar1 + 0x60;
  mutex_lock(iVar4);
  if (*(int *)((int)pvVar1 + 0x5c) < 1) {
    pvVar2 = (void *)sget(param_1,0xc0493cb5,0xc0493c9d,param_2 | 0x10000000,pvVar1);
    mutex_unlock(iVar4);
    pvVar3 = pvVar2;
    if (pvVar2 < (void *)0xfffff001) {
      if (*(int *)((int)pvVar2 + 0x40) == 0) {
        *(undefined4 *)((int)pvVar2 + 0x260) = uVar5;
        snprintf((char *)((int)pvVar2 + 0x228),0x20,"%pg",pvVar1);
        sb_set_blocksize(pvVar2,*(undefined4 *)((int)pvVar1 + 0x38));
        pvVar3 = (void *)(*param_5)(pvVar2,param_4,(param_2 & 0xffff) >> 0xf);
        if (pvVar3 != (void *)0x0) {
          deactivate_locked_super(pvVar2);
          return pvVar3;
        }
        *(uint *)((int)pvVar2 + 0x34) = *(uint *)((int)pvVar2 + 0x34) | 0x40000000;
        *(void **)((int)pvVar1 + 0xc) = pvVar2;
      }
      else {
        if ((int)((*(uint *)((int)pvVar2 + 0x34) ^ param_2) << 0x1f) < 0) {
          pvVar3 = (void *)0xfffffff0;
          deactivate_locked_super(pvVar2);
          goto LAB_c049487c;
        }
        up_write((int)pvVar2 + 0x44U);
        blkdev_put(pvVar1,uVar5);
        down_write((int)pvVar2 + 0x44U);
      }
      pvVar1 = *(void **)((int)pvVar2 + 0x40);
      if (pvVar1 == (void *)0x0) {
        return (void *)0x0;
      }
      lockref_get((int)pvVar1 + 0x54);
      return pvVar1;
    }
  }
  else {
    pvVar3 = (void *)0xfffffff0;
    mutex_unlock(iVar4);
  }
LAB_c049487c:
  blkdev_put(pvVar1,uVar5);
  return pvVar3;
}
