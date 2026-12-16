// 功能：截断文件的底层操作：构造 iattr 并处理 suid/sgid 去除，写锁 inode 后调用 notify_change 提交新大小
// 名称：do_truncate
// 地址：0xc0490d3c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint do_truncate(int param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5,
                int param_6)

{
  uint uVar1;
  uint uVar2;
  uint auStack_50 [4];
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_20;

  if (param_4 < 0) {
    uVar1 = 0xffffffea;
  }
  else {
    auStack_50[0] = param_5 | 8;
    if (param_6 != 0) {
      iStack_20 = param_6;
      auStack_50[0] = param_5 | 0x2008;
    }
    uStack_40 = param_3;
    iStack_3c = param_4;
    uVar1 = dentry_needs_remove_privs(param_1);
    if (-1 < (int)uVar1) {
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = uVar1 | auStack_50[0];
      }
      if (uVar1 != 0) {
        auStack_50[0] = uVar2 | 0x200;
      }
      down_write(*(int *)(param_1 + 0x28) + 100);
      uVar1 = notify_change(param_1,auStack_50,0);
      up_write(*(int *)(param_1 + 0x28) + 100);
    }
  }
  return uVar1;
}
