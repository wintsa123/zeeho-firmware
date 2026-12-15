// 功能：FUSE 通用打开流程：先做 generic_file_open；对带原子截断标志的打开在 inode 写锁与 nowrite 保护下执行 fuse_do_open，成功后调用 fuse_finish_open。
// 名称：fuse_open_common
// 地址：0xc04e4d64
// 组件：Linux
// 反编译器：Ghidra 12.2

int fuse_open_common(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_r1;
  int iVar2;
  undefined8 uVar3;

  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 600);
  if ((*(int *)(param_2 + 0x1c) << 0x16 < 0) && ((*(byte *)(iVar2 + 0xb0) & 0x48) == 0x48)) {
    iVar1 = generic_file_open();
    if (iVar1 == 0) {
      down_write(param_1 + 100);
      fuse_set_nowrite(param_1);
      iVar2 = fuse_do_open(iVar2,extraout_r1,*(undefined4 *)(param_1 + 0x128),
                           *(undefined4 *)(param_1 + 300),param_2,param_3);
      if (iVar2 == 0) {
        fuse_finish_open(param_1,param_2);
      }
      fuse_release_nowrite(param_1);
      up_write(param_1 + 100);
      return iVar2;
    }
  }
  else {
    uVar3 = generic_file_open(param_1,param_2);
    iVar1 = (int)uVar3;
    if (iVar1 == 0) {
      iVar1 = fuse_do_open(iVar2,(int)((ulonglong)uVar3 >> 0x20),*(undefined4 *)(param_1 + 0x128),
                           *(undefined4 *)(param_1 + 300),param_2,param_3);
      if (iVar1 == 0) {
        fuse_finish_open(param_1,param_2);
        return 0;
      }
    }
  }
  return iVar1;
}
