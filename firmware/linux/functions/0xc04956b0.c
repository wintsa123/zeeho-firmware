// 功能：按文件描述符查询 stat：__fdget_raw 取 file，调用 vfs_getattr_nosec 填充 kstat，带引用时 fput
// 名称：vfs_fstat
// 地址：0xc04956b0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vfs_fstat(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar1 = __fdget_raw();
  uVar3 = uVar1 & 0xfffffffc;
  if (uVar3 == 0) {
    uVar2 = 0xfffffff7;
  }
  else {
    uVar2 = vfs_getattr_nosec(uVar3 + 8,param_2);
    if ((int)(uVar1 << 0x1f) < 0) {
      fput(uVar3);
      return uVar2;
    }
  }
  return uVar2;
}
