// 功能：挂载无设备文件系统：sget 获取/创建超级块，调用 fill_super 回调，成功设置 SB_BORN 并增加根 dentry 引用，失败反激活超级块
// 名称：mount_nodev
// 地址：0xc0494778
// 组件：Linux
// 反编译器：Ghidra 12.2

uint mount_nodev(undefined4 param_1,uint param_2,undefined4 param_3,code *param_4)

{
  uint uVar1;
  uint uVar2;

  uVar1 = sget(param_1,0,0xc0493ee9,param_2,0);
  if (uVar1 < 0xfffff001) {
    uVar2 = (*param_4)(uVar1,param_3,(param_2 & 0xffff) >> 0xf);
    if (uVar2 != 0) {
      deactivate_locked_super(uVar1);
      return uVar2;
    }
    *(uint *)(uVar1 + 0x34) = *(uint *)(uVar1 + 0x34) | 0x40000000;
    uVar1 = *(uint *)(uVar1 + 0x40);
    if (uVar1 != 0) {
      lockref_get(uVar1 + 0x54);
    }
  }
  return uVar1;
}
