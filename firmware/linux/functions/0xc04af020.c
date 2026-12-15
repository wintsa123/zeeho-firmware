// 功能：打开 related_ns。
// 名称：open_related_ns
// 地址：0xc04af020
// 组件：Linux
// 反编译器：Ghidra 12.2

uint open_related_ns(undefined4 param_1,code *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_18 = 0;
  uStack_14 = 0;
  uVar1 = get_unused_fd_flags(0x80000);
  uVar2 = uVar1;
  if (-1 < (int)uVar1) {
    while( true ) {
      uVar2 = (*param_2)(param_1);
      if (0xfffff000 < uVar2) {
        put_unused_fd(uVar1);
        return uVar2;
      }
      uVar2 = __ns_get_path(&uStack_18);
      if (uVar2 < 0xfffff001) break;
      if (uVar2 != 0xfffffff5) {
        put_unused_fd(uVar1);
        return uVar2;
      }
    }
    uVar2 = dentry_open(&uStack_18,0,
                        *(undefined4 *)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x308));
    path_put(&uStack_18);
    if (uVar2 < 0xfffff001) {
      fd_install(uVar1,uVar2);
      uVar2 = uVar1;
    }
    else {
      put_unused_fd(uVar1);
    }
  }
  return uVar2;
}
