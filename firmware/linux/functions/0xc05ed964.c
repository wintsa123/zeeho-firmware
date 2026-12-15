// 功能：i2c-dev 读操作：分配内核缓冲（上限 8KB）调用 i2c_master_recv 读取，再把数据复制回用户空间并释放缓冲。
// 名称：i2cdev_read
// 地址：0xc05ed964
// 组件：Linux
// 反编译器：Ghidra 12.2

int i2cdev_read(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uStack_18;

  if (0x1fff < param_3) {
    param_3 = 0x2000;
  }
  uVar4 = *(undefined4 *)(param_1 + 0x78);
  uStack_18 = param_4;
  iVar1 = __kmalloc(param_3,0x24000c0);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = i2c_master_recv(uVar4,iVar1,param_3);
    if (-1 < iVar2) {
      uVar3 = *(uint *)(((uint)&uStack_18 & 0xffffe000) + 8);
      if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar3) {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        param_3 = arm_copy_to_user(param_2,iVar1,param_3);
      }
      if (param_3 != 0) {
        iVar2 = -0xe;
      }
    }
    kfree(iVar1);
  }
  return iVar2;
}
