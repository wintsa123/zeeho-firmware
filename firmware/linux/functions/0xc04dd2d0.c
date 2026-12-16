// 功能：VFAT 创建文件：加锁后 vfat_add_entry 写入目录项，fat_build_inode 构造 inode 并 d_instantiate，失败回滚。
// 名称：vfat_create
// 地址：0xc04dd2d0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint vfat_create(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_24;
  int iStack_20;

  iVar4 = *(int *)(param_1 + 0x1c);
  mutex_lock(*(int *)(iVar4 + 600) + 0x40);
  current_time(&uStack_48,param_1);
  uStack_40 = uStack_48;
  uStack_3c = uStack_44;
  uVar1 = vfat_add_entry(param_1,param_2 + 0x18,0,0,&uStack_40,&uStack_38);
  if (uVar1 == 0) {
    uVar2 = *(uint *)(param_1 + 0xa8);
    *(uint *)(param_1 + 0xa8) = uVar2 + 1;
    *(uint *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + (uint)(0xfffffffe < uVar2);
    uVar2 = fat_build_inode(iVar4,uStack_24,uStack_38,uStack_34);
    if (iStack_20 != 0) {
      __brelse(iStack_20);
    }
    if (uVar2 < 0xfffff001) {
      uVar3 = *(uint *)(uVar2 + 0xa8);
      *(uint *)(uVar2 + 0xa8) = uVar3 + 1;
      *(uint *)(uVar2 + 0xac) = *(int *)(uVar2 + 0xac) + (uint)(0xfffffffe < uVar3);
      *(undefined4 *)(uVar2 + 0x48) = uStack_40;
      *(undefined4 *)(uVar2 + 0x4c) = uStack_3c;
      *(undefined4 *)(uVar2 + 0x38) = uStack_40;
      *(undefined4 *)(uVar2 + 0x3c) = uStack_3c;
      *(undefined4 *)(uVar2 + 0x40) = uStack_40;
      *(undefined4 *)(uVar2 + 0x44) = uStack_3c;
      d_instantiate(param_2,uVar2);
    }
    else {
      uVar1 = uVar2;
    }
  }
  mutex_unlock(*(int *)(iVar4 + 600) + 0x40);
  return uVar1;
}
