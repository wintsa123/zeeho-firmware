// 功能：注册 configfs 子系统：创建默认 fragment、configfs_pin_fs 固定文件系统，d_alloc_name 创建根 dentry，attach_group 并置就绪，失败删除 dentry 并清理。
// 名称：configfs_register_subsystem
// 地址：0xc04d0ee0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04d0f0c) */

uint configfs_register_subsystem(int *param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar2 = new_fragment();
  if (iVar2 == 0) {
    return 0xfffffff4;
  }
  uVar3 = configfs_pin_fs();
  if (0xfffff000 < uVar3) {
    put_fragment(iVar2);
    return uVar3;
  }
  if (*param_1 == 0) {
    *param_1 = (int)(param_1 + 1);
  }
  iVar6 = *(int *)(uVar3 + 100);
  link_group(*(undefined4 *)(iVar6 + 0x20),param_1);
  down_write(*(int *)(uVar3 + 0x28) + 100);
  iVar4 = d_alloc_name(uVar3,*param_1);
  if (iVar4 == 0) {
    uVar5 = 0xfffffff4;
    up_write(*(int *)(uVar3 + 0x28) + 100);
  }
  else {
    d_add(iVar4,0);
    uVar5 = configfs_attach_group(*(undefined4 *)(iVar6 + 0x20),param_1,iVar4,iVar2);
    if (uVar5 == 0) {
      configfs_dir_set_ready(*(undefined4 *)(iVar4 + 100));
      up_write(*(int *)(uVar3 + 0x28) + 100);
      goto LAB_c04d0f5e;
    }
    if (*(int *)(iVar4 + 0x28) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc04d0f98);
      (*pcVar1)();
    }
    d_drop(iVar4);
    dput(iVar4);
    up_write(*(int *)(uVar3 + 0x28) + 100);
  }
  unlink_group(param_1);
  configfs_release_fs();
LAB_c04d0f5e:
  put_fragment(iVar2);
  return uVar5;
}
