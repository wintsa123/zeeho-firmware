// 功能：解析无符号整数挂载选项：复制选项值字符串，用 kstrtouint 按十进制转换到输出参数，随后释放字符串。
// 名称：fuse_match_uint
// 地址：0xc04e7404
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_match_uint(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = match_strdup();
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = kstrtouint(iVar1,10,param_2);
    kfree(iVar1);
  }
  return uVar2;
}
