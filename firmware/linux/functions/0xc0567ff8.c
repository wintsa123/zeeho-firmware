// 功能：写入 iter_null。
// 名称：write_iter_null
// 地址：0xc0567ff8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 write_iter_null(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_2 + 8);
  iov_iter_advance(param_2,uVar1);
  return uVar1;
}
