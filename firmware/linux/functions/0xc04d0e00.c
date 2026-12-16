// 功能：注册 config_group：new_fragment、link_group 挂接项与子组，写锁下 create_default_group 并 configfs_dir_set_ready 标记就绪，失败回滚。
// 名称：configfs_register_group
// 地址：0xc04d0e00
// 组件：Linux
// 反编译器：Ghidra 12.2

int configfs_register_group(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0x3c);
  iVar1 = new_fragment();
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    iVar3 = iVar3 + 0x50;
    mutex_lock(iVar3);
    link_group(param_1,param_2);
    mutex_unlock(iVar3);
    iVar4 = *(int *)(param_1 + 0x30);
    down_write(*(int *)(iVar4 + 0x28) + 100);
    iVar2 = create_default_group(param_1,param_2,iVar1);
    if (iVar2 != 0) {
      up_write(*(int *)(iVar4 + 0x28) + 100);
      mutex_lock(iVar3);
      unlink_group(param_2);
      mutex_unlock(iVar3);
      put_fragment(iVar1);
      return iVar2;
    }
    configfs_dir_set_ready(*(undefined4 *)(*(int *)(param_2 + 0x30) + 100));
    up_write(*(int *)(iVar4 + 0x28) + 100);
    put_fragment(iVar1);
    iVar1 = 0;
  }
  return iVar1;
}
