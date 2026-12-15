// 功能：UDP-Lite 发送取数回调：通过 copy_from_iter 把用户数据拷贝到待发送缓冲区。
// 名称：udplite_getfrag
// 地址：0xc06ac5ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 udplite_getfrag(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = copy_from_iter(param_2,param_4,param_1 + 8,param_4,param_4);
  if (param_4 == iVar1) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffff2;
  }
  return uVar2;
}
