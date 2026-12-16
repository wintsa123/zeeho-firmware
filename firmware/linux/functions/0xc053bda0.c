// 功能：从 kfifo 读取数据到用户缓冲区：调用 kfifo_copy_to_user 并推进 out 索引，用户访问失败返回 -EFAULT。
// 名称：__kfifo_to_user
// 地址：0xc053bda0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __kfifo_to_user(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  uVar1 = __udivsi3(param_3,param_1[3]);
  uVar4 = *param_1 - param_1[1];
  if (uVar1 <= uVar4) {
    uVar4 = uVar1;
  }
  iVar2 = kfifo_copy_to_user(param_1,param_2,uVar4,param_1[1],param_4);
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar4 = uVar4 - iVar2;
    uVar3 = 0xfffffff2;
  }
  param_1[1] = param_1[1] + uVar4;
  return uVar3;
}
