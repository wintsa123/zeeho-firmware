// 功能：判断 nval 扩展属性区是否有内容：调用 nval_used 计算已用空间，大于 0 返回 true。
// 名称：nval_hasvalues
// 地址：0xc04f77bc
// 组件：Linux
// 反编译器：Ghidra 12.2

bool nval_hasvalues(void)

{
  int iVar1;

  iVar1 = nval_used();
  return 0 < iVar1;
}
