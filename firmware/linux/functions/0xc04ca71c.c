// 功能：sysctl inode 的 setattr：检查属性掩码低 3 位，若设置了不支持的属性（非 chmod/chown/truncate 类）直接返回 -1；否则 setattr_prepare 校验、setattr_copy 复制到 inode、__mark_inode_dirty(inode,7) 标记脏；返回 setattr_prepare 结果。
// 名称：proc_sys_setattr
// 地址：0xc04ca71c
// 组件：Linux
// 反编译器：Ghidra 12.2

int proc_sys_setattr(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 0x28);
  if ((*param_2 & 7) == 0) {
    iVar1 = setattr_prepare();
    if (iVar1 == 0) {
      setattr_copy(uVar2,param_2);
      __mark_inode_dirty(uVar2,7);
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
