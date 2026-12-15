// 功能：处理 F_SETLEASE 设置文件租约：cmd==F_UNLCK(2) 时直接 vfs_setlease(file,2,0,&fl) 返回；否则 lease_alloc(file,cmd) 分配租约，返回错误（高于 -4095 判定）则原样返回；接着 fasync_alloc 分配异步通知结构，失败则 locks_free_lock 并返回 -ENOMEM(0xfffffff4)；成功设置 fasync+4=param_1（fd），调用 vfs_setlease(file,cmd,&lease_ptr,&fasync_ptr)，之后对未被内核接管的 lease 调 locks_free_lock、对残留 fasync 调 fasync_free；返回 vfs_setlease 结果
// 名称：fcntl_setlease
// 地址：0xc04c035c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fcntl_setlease(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 uStack_1c;
  uint uStack_18;
  int iStack_14;

  uStack_1c = param_2;
  if (param_3 == 2) {
    uVar1 = vfs_setlease(param_2,2,0,&uStack_1c);
    return uVar1;
  }
  uVar1 = lease_alloc(param_2,param_3);
  if (uVar1 < 0xfffff001) {
    uStack_18 = uVar1;
    iStack_14 = fasync_alloc();
    if (iStack_14 == 0) {
      uVar1 = 0xfffffff4;
      locks_free_lock(uStack_18);
    }
    else {
      *(undefined4 *)(iStack_14 + 4) = param_1;
      uVar1 = vfs_setlease(param_2,param_3,&uStack_18,&iStack_14);
      if (uStack_18 != 0) {
        locks_free_lock(uStack_18);
      }
      if (iStack_14 != 0) {
        fasync_free();
      }
    }
  }
  return uVar1;
}
