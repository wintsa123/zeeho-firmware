// 功能：把 path 改为其父目录：dget_parent 取得父 dentry 引用替换当前 dentry 并 dput 旧 dentry，然后 path_connected 确认仍在根路径下，失败返回 -ENOENT。
// 名称：path_parent_directory
// 地址：0xc0498b18
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 path_parent_directory(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 4);
  uVar1 = dget_parent(uVar3);
  *(undefined4 *)(param_1 + 4) = uVar1;
  dput(uVar3);
  iVar2 = path_connected(param_1);
  if (iVar2 == 0) {
    uVar1 = 0xfffffffe;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
