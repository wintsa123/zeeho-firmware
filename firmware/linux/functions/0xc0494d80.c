// 功能：挂载单实例文件系统：sget 复用单个超级块，首次 fill_super，已存在则 do_remount_sb 处理只读请求，返回根 dentry 并加引用
// 名称：mount_single
// 地址：0xc0494d80
// 组件：Linux
// 反编译器：Ghidra 12.2

uint mount_single(undefined4 param_1,uint param_2,undefined4 param_3,code *param_4)

{
  uint uVar1;
  uint uVar2;

  uVar1 = sget(param_1,0xc0493cc1,0xc0493ee9,param_2,0);
  if (uVar1 < 0xfffff001) {
    if (*(int *)(uVar1 + 0x40) == 0) {
      uVar2 = (*param_4)(uVar1,param_3,(param_2 & 0xffff) >> 0xf);
      if (uVar2 != 0) {
        deactivate_locked_super(uVar1);
        return uVar2;
      }
      *(uint *)(uVar1 + 0x34) = *(uint *)(uVar1 + 0x34) | 0x40000000;
    }
    else {
      do_remount_sb(uVar1,param_2,param_3,0);
    }
    uVar1 = *(uint *)(uVar1 + 0x40);
    if (uVar1 != 0) {
      lockref_get(uVar1 + 0x54);
    }
  }
  return uVar1;
}
