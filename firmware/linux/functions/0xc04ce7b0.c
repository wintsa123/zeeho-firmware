// 功能：修改 sysfs 文件权限：在 kobject 的 sd 目录下按 attr->name 查找 kernfs_node；找到则构造 iattr：ia_valid=ATTR_MODE，ia_mode 保留原 S_IFMT(0xf000) 并替换 0xfff 权限位，调用 kernfs_setattr 应用，最后 kernfs_put；属性不存在返回 -ENOENT(-2)。
// 名称：sysfs_chmod_file
// 地址：0xc04ce7b0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sysfs_chmod_file(int param_1,undefined4 *param_2,ushort param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_48;
  ushort uStack_44;

  iVar1 = kernfs_find_and_get_ns(*(undefined4 *)(param_1 + 0x18),*param_2,0);
  if (iVar1 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    uStack_48 = 1;
    uStack_44 = *(ushort *)(iVar1 + 0x46) & 0xf000 | param_3 & 0xfff;
    uVar2 = kernfs_setattr(iVar1,&uStack_48);
    kernfs_put(iVar1);
  }
  return uVar2;
}
